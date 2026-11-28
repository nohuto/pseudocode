/*
 * XREFs of ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180005EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z @ 0x180005F94 (-_WantInputType@CRawInputProvider@@AEAA_NW4RAW_INPUT_TYPE@@@Z.c)
 *     ?_FreeBucket@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x18000601C (-_FreeBucket@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPol.c)
 *     ?_EnsureSet@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x18000622C (-_EnsureSet@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashPoli.c)
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x18000630C (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 *     ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18000636C (-_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x1800063EC (-_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x180007940 (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CRawInputProvider::UnregisterForRawInput(CRawInputProvider *this, int a2)
{
  signed int v3; // edi
  __int64 v4; // rax
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v3 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((char *)this + 56);
  if ( v3 >= 0 )
  {
    v4 = CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           *((_QWORD *)this + 9),
           *((unsigned int *)this + 15),
           &v6);
    v3 = (unsigned int)CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                         (char *)this + 56,
                         v4) == 0
       ? 0x8002802B
       : 0;
  }
  if ( *((_BYTE *)this + 89) && !(unsigned __int8)CRawInputProvider::_WantInputType((char *)this - 88, 1LL) )
    CRawInputProvider::_RegisterMouseRawInput((CRawInputProvider *)((char *)this - 88), 0);
  if ( *((_BYTE *)this + 90) && !(unsigned __int8)CRawInputProvider::_WantInputType((char *)this - 88, 2LL) )
    CRawInputProvider::_RegisterKeyboardRawInput((CRawInputProvider *)((char *)this - 88), 0);
  if ( *((_BYTE *)this + 88)
    && !(unsigned __int8)CRawInputProvider::_WantInputType((char *)this - 88, 12LL)
    && *((_BYTE *)this + 88)
    && (unsigned int)CRawInputProvider::_RegisterForUsage((CRawInputProvider *)((char *)this - 88), 0xDu, 0, 0x20u, 0) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 80);
    *((_BYTE *)this + 88) = 0;
  }
  return (unsigned int)v3;
}
