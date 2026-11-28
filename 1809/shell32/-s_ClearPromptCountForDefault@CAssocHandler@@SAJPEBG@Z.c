/*
 * XREFs of ?s_ClearPromptCountForDefault@CAssocHandler@@SAJPEBG@Z @ 0x18011D324
 * Callers:
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x1801A4B60 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800B6BE8 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BD7D0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAssociationArray@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18020D3D0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x18025752C (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 *     ?s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z @ 0x18025778C (-s_GetPromptCountAndKey@CAssocHandler@@CAJPEBG0PEAKPEAPEAUHKEY__@@PEAGK@Z.c)
 */

__int64 __fastcall CAssocHandler::s_ClearPromptCountForDefault(const unsigned __int16 *a1)
{
  void **v2; // rax
  int PromptCountAndKey; // edi
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // r8
  unsigned int v9; // [rsp+28h] [rbp-D8h]
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  __int64 v15; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h]
  __int64 v18; // [rsp+70h] [rbp-90h]
  unsigned __int16 v19[264]; // [rsp+80h] [rbp-80h] BYREF

  v12 = 0LL;
  v2 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAssociationArray>>(&v12);
  PromptCountAndKey = AssocElemCreateForClass(
                        &CLSID_AssocProgidElementIgnoreUnknown,
                        a1,
                        &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                        v2);
  if ( PromptCountAndKey >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v4 = v12;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    v17 = -1LL;
    v18 = -1LL;
    PromptCountAndKey = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v4 + 24LL))(
                          v4,
                          458756LL,
                          0LL,
                          &v16);
    if ( PromptCountAndKey >= 0 )
    {
      PromptCountAndKey = CAssocHandler::s_GetPromptCountAndKey(v16, a1, &v10, &hKey, v19, v9);
      if ( PromptCountAndKey >= 0 )
      {
        if ( v10 - 1 <= 0xFFFFFFFD )
        {
          v5 = SHRegSetDWORD(hKey, 0LL, v19, 0);
          v13 = 0LL;
          v14 = 0LL;
          PromptCountAndKey = v5;
          v15 = 0LL;
          v6 = v12;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
          v14 = -1LL;
          v15 = -1LL;
          if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 35061768LL,
                 0LL,
                 &v13) >= 0 )
            CAssocHandler::s_AdjustPromptCount(a1, v13, v7, 4096LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        }
        RegCloseKey(hKey);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
  return (unsigned int)PromptCountAndKey;
}
