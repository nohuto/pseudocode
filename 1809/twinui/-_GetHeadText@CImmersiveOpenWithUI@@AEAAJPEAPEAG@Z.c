/*
 * XREFs of ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x1802565F0
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802520A0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180256DD8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18024F4C0 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z @ 0x180250CA0 (-GetItemEDPState@CImmersiveOpenWithUI@@AEAAJPEA_N@Z.c)
 *     ?_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z @ 0x1802564CC (-_GetActionIdProtocolText@CImmersiveOpenWithUI@@CA_NPEBGW4ACTIONID_STRING_TYPE@1@PEAH@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x180405178 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetHeadText(CImmersiveOpenWithUI *this, unsigned __int16 **a2)
{
  int v3; // eax
  unsigned int v5; // edi
  int v6; // eax
  const struct _GUID *v7; // rcx
  const struct _GUID *v8; // r8
  int v9; // ebx
  void *v10; // rbx
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  void *v15; // [rsp+70h] [rbp+20h] BYREF

  *a2 = 0LL;
  LODWORD(v15) = 0;
  v3 = *((_DWORD *)this + 135);
  if ( (v3 & 1) == 0 )
  {
    if ( (v3 & 0x40) != 0 )
    {
      if ( (*((_BYTE *)this + 512) & 8) != 0 )
      {
LABEL_8:
        if ( CImmersiveOpenWithUI::_GetActionIdProtocolText(*((const WCHAR **)this + 43), 0, &v15) )
        {
          v5 = (unsigned int)v15;
          goto LABEL_29;
        }
LABEL_10:
        v6 = *((_DWORD *)this + 128);
        if ( (v6 & 0x80u) == 0 )
        {
          if ( (v6 & 8) != 0 )
          {
            v5 = *((_BYTE *)this + 531) != 0 ? 3106 : 3122;
          }
          else if ( (v6 & 0x10) != 0 )
          {
            v5 = 3216;
          }
          else if ( *((_BYTE *)this + 535) || (*((_BYTE *)this + 540) & 2) != 0 )
          {
            if ( (int)CImmersiveOpenWithUI::GetItemEDPState(this, (bool *)&v15) < 0 )
              v5 = 3121;
            else
              v5 = 3224 - ((_BYTE)v15 != 0);
          }
          else if ( *((_BYTE *)this + 531) )
          {
            v5 = 3110;
          }
          else if ( (v6 & 0x40) == 0 || (v6 & 1) != 0 )
          {
            v5 = 3215;
          }
          else if ( (int)CImmersiveOpenWithUI::GetItemEDPState(this, (bool *)&v15) < 0 )
          {
            v5 = 3126;
          }
          else
          {
            v5 = 3226 - ((_BYTE)v15 != 0);
          }
        }
        else
        {
          v5 = *((_BYTE *)this + 531) != 0 ? 3130 : 3127;
        }
        goto LABEL_29;
      }
      if ( !*((_QWORD *)this + 201) )
      {
        v5 = 3108;
        goto LABEL_29;
      }
    }
    if ( (*((_BYTE *)this + 512) & 8) == 0 )
      goto LABEL_10;
    goto LABEL_8;
  }
  v5 = 3101;
LABEL_29:
  if ( (*((_DWORD *)this + 128) & 0x80u) == 0 )
    return (unsigned int)SHFormatResMessageArgAlloc(&_ImageBase, v5, a2, *((_QWORD *)this + 43));
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v9 = AssocElemCreateForClass(v7, *((const unsigned __int16 **)this + 43), v8, &v15);
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v10 = v15;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v9 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 24LL))(
           v10,
           1507328LL,
           0LL,
           &v12);
    if ( v9 >= 0 )
      v9 = SHFormatResMessageArgAlloc(&_ImageBase, v5, a2, v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( (*((_DWORD *)this + 128) & 0x80u) == 0 || v9 < 0 )
    return (unsigned int)SHFormatResMessageArgAlloc(&_ImageBase, v5, a2, *((_QWORD *)this + 43));
  return (unsigned int)v9;
}
