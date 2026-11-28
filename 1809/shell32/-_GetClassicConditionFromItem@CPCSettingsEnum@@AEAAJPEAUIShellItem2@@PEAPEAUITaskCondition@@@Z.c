/*
 * XREFs of ?_GetClassicConditionFromItem@CPCSettingsEnum@@AEAAJPEAUIShellItem2@@PEAPEAUITaskCondition@@@Z @ 0x180244F84
 * Callers:
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z @ 0x1802452D4 (-_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InitPropVariantFromStringEx @ 0x1800B0A04 (InitPropVariantFromStringEx.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsEnum::_GetClassicConditionFromItem(
        CPCSettingsEnum *this,
        struct IShellItem2 *a2,
        struct ITaskCondition **a3)
{
  int inited; // ebx
  __int64 v6; // rsi
  unsigned int v7; // edi
  __int64 v8; // rdx
  LPVOID v9; // rbx
  void *v10; // rsi
  __int64 v11; // rdi
  unsigned int v12; // eax
  void *v13; // rcx
  _QWORD v15[3]; // [rsp+30h] [rbp-29h] BYREF
  LPVOID v16; // [rsp+48h] [rbp-11h] BYREF
  void *ppv; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int16 *v18; // [rsp+58h] [rbp-1h] BYREF
  __int64 v19; // [rsp+60h] [rbp+7h]
  __int64 v20; // [rsp+68h] [rbp+Fh]
  PROPVARIANT pvar; // [rsp+70h] [rbp+17h] BYREF

  *a3 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v19 = -1LL;
  v20 = -1LL;
  inited = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, unsigned __int16 **))a2->lpVtbl->GetString)(
             a2,
             &PKEY_Setting_Condition,
             &v18);
  if ( inited >= 0 )
  {
    pvar.vt = 0;
    inited = InitPropVariantFromStringEx(v18, 4127LL, &pvar);
    if ( inited >= 0 )
    {
      if ( ((pvar.lVal - 2) & 0xFFFFFFF9) != 0 )
      {
        inited = -2147024809;
      }
      else
      {
        ppv = 0LL;
        if ( pvar.lVal < 4u )
          goto LABEL_11;
        inited = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
        if ( inited >= 0 )
        {
          v6 = 16LL;
          v7 = 3;
          do
          {
            if ( v7 >= pvar.lVal )
              break;
            v15[0] = 0LL;
            v15[2] = 0LL;
            v8 = *(_QWORD *)&pvar.bstrblobVal.pData[v6];
            v15[1] = *(_QWORD *)&pvar.bstrblobVal.pData[v6 + 8];
            LOWORD(v15[0]) = 31;
            v7 += 2;
            v6 += 16LL;
            inited = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)ppv + 32LL))(ppv, v8, v15);
          }
          while ( inited >= 0 );
          if ( inited >= 0 )
          {
LABEL_11:
            v16 = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
            inited = CoCreateInstance(&CLSID_CTaskCondition, 0LL, 1u, &GUID_7a671aca_6d0f_45d6_beed_6d1abdd70fd8, &v16);
            if ( inited >= 0 )
            {
              v9 = v16;
              v10 = ppv;
              v11 = *(_QWORD *)v16;
              v12 = StrToIntW(*((PCWSTR *)pvar.bstrblobVal.pData + 1));
              inited = (*(__int64 (__fastcall **)(LPVOID, BSTR, _QWORD, void *))(v11 + 24))(
                         v9,
                         *pvar.cabstr.pElems,
                         v12,
                         v10);
              if ( inited >= 0 )
                inited = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ITaskCondition **))v16)(
                           v16,
                           &GUID_e998ed4d_45f6_404b_8c70_7f9a3946edc8,
                           a3);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
          }
        }
        v13 = ppv;
        if ( ppv )
        {
          ppv = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
    }
    PropVariantClear(&pvar);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return (unsigned int)inited;
}
