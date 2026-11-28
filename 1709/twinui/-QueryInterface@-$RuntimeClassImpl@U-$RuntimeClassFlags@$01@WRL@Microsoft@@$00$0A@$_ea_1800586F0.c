/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800586F0
 * Callers:
 *     ?CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x1800584E4 (-CreateInstance@CBandWorkArea@@SAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180106660 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180106660.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea> *this,
        const _GUID *riid,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea> **ppvObject)
{
  unsigned int v3; // ebx
  const _GUID *v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // r9
  __int64 v8; // r10
  int v9; // eax
  __int64 v10; // r10
  int v11; // edi

  v3 = 0;
  *ppvObject = 0LL;
  if ( *(_QWORD *)&riid->Data1 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    || *(_DWORD *)riid->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&riid->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( InlineIsEqualGUID(riid, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
    {
      *v6 = v8;
    }
    else
    {
      if ( *v7 == 3
        && v7[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
        && v7[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
        && v7[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
      {
        v9 = 1;
        *v6 = v8;
      }
      else
      {
        v9 = 0;
      }
      if ( !v9 )
      {
        if ( InlineIsEqualGUID(v5, &GUID_fda708c7_d3e9_4f11_9cdb_5d4db052db92) )
        {
          v11 = 0;
          *v6 = v10 + 40;
        }
        else
        {
          v11 = -2147467262;
        }
        if ( v11 < 0 )
          return (unsigned int)v11;
        goto LABEL_13;
      }
    }
    v11 = 0;
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v11;
  }
  *ppvObject = this;
  ((void (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea> *, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea> **, const _GUID *))this->AddRef)(
    this,
    riid,
    ppvObject,
    riid);
  return v3;
}
