/*
 * XREFs of sub_180088F70 @ 0x180088F70
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_18005C350 @ 0x18005C350 (sub_18005C350.c)
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 *     sub_18006F8C0 @ 0x18006F8C0 (sub_18006F8C0.c)
 *     sub_18008969C @ 0x18008969C (sub_18008969C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800D292C @ 0x1800D292C (sub_1800D292C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180088F70(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const VARIANT *const *a6,
        __int64 a7)
{
  __int16 v7; // bx
  int Window; // esi
  int v10; // edx
  int v11; // edx
  __int64 v12; // r8
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int v16; // edx
  int v18; // edx
  int v19; // edx
  void (__fastcall *v20)(__int64, __int64); // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  const WCHAR *v24; // r8
  HRESULT v25; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszBuf; // [rsp+38h] [rbp-28h] BYREF
  HWND phwnd[2]; // [rsp+40h] [rbp-20h] BYREF

  HIBYTE(v7) = 0;
  if ( a7 )
  {
    *(_OWORD *)a7 = 0LL;
    *(_QWORD *)(a7 + 16) = 0LL;
  }
  Window = 0;
  if ( a2 > 207 )
  {
    v13 = a2 - 212;
    if ( !v13 || (v14 = v13 - 3) == 0 )
    {
LABEL_37:
      Window = sub_18005C350(a1 + 8, &stru_1805F5130, &stru_1805F4118, (void **)&ppidl);
      if ( Window < 0 )
        goto LABEL_19;
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppidl, L"SettingsChanged", 1);
      goto LABEL_39;
    }
    v15 = v14 - 2;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( !v16 )
      {
        Window = sub_18005C350(a1 + 8, &stru_1805F5130, &stru_1805F4118, (void **)&ppidl);
        if ( Window < 0 )
          goto LABEL_19;
        ppszBuf = 0LL;
        v24 = 0LL;
        if ( a6 && *a6 )
        {
          v25 = VariantToStringAlloc(*a6, &ppszBuf);
          v24 = ppszBuf;
          Window = v25;
        }
        else
        {
          Window = -2147467259;
        }
        if ( Window >= 0 )
        {
          PSPropertyBag_WriteStr((IPropertyBag *)ppidl, L"SearchText", v24);
          CoTaskMemFree(ppszBuf);
        }
LABEL_39:
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        goto LABEL_19;
      }
      if ( v16 != 2 )
        goto LABEL_18;
      v20 = (void (__fastcall *)(__int64, __int64))sub_180560B60;
      goto LABEL_44;
    }
    if ( !*(_DWORD *)(a1 + 264) )
    {
      *(_DWORD *)(a1 + 260) = 1;
      goto LABEL_19;
    }
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(a1, &unk_180622FF0, a3, 1LL, phwnd);
    v20 = (void (__fastcall *)(__int64, __int64))sub_1801058E0;
LABEL_29:
    v21 = *(_QWORD *)(a1 + 80);
LABEL_30:
    sub_18006F8C0(v21, v20, 0LL);
    goto LABEL_19;
  }
  if ( a2 == 207 )
  {
    *(_DWORD *)(a1 + 268) = 0;
    sub_1800D292C(a1 - 40);
    if ( !*(_DWORD *)(a1 + 264) )
    {
      *(_DWORD *)(a1 + 256) = 1;
      goto LABEL_19;
    }
    if ( *(_DWORD *)(a1 + 268) )
      goto LABEL_19;
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v22, &unk_180622E30, v23, 1LL, phwnd);
    v20 = (void (__fastcall *)(__int64, __int64))sub_18002FCC0;
    goto LABEL_29;
  }
  v10 = a2 - 198;
  if ( !v10 )
  {
    v20 = (void (__fastcall *)(__int64, __int64))sub_180560AF0;
LABEL_44:
    v21 = *(_QWORD *)(a1 + 80);
    goto LABEL_30;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    v18 = v11 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( !v19 )
      {
        sub_1800D292C(a1 - 40);
        goto LABEL_19;
      }
      if ( v19 == 4 )
        goto LABEL_37;
LABEL_18:
      Window = -2147352573;
      goto LABEL_19;
    }
    v20 = (void (__fastcall *)(__int64, __int64))sub_180560C90;
    goto LABEL_44;
  }
  if ( !*(_DWORD *)(a1 + 288) )
  {
    Window = IUnknown_GetWindow(*(IUnknown **)(a1 + 56), phwnd);
    if ( Window >= 0 )
    {
      Window = SHGetIDListFromObject(*(IUnknown **)(a1 + 88), &ppidl);
      if ( Window >= 0 )
      {
        Window = sub_18008969C(0, (_DWORD)ppidl, phwnd[0], (int)a1 + 136, (__int64)&ppszBuf);
        if ( Window >= 0 )
        {
          Window = sub_18006EC90(a1 - 24, (__int64)ppszBuf, v12);
          (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszBuf + 16LL))(ppszBuf);
        }
        CoTaskMemFree(ppidl);
      }
    }
  }
LABEL_19:
  if ( a7 )
  {
    *(_WORD *)a7 = 11;
    LOBYTE(v7) = Window < 0;
    *(_WORD *)(a7 + 8) = v7 - 1;
  }
  return (unsigned int)Window;
}
