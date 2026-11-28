/*
 * XREFs of sub_18001B960 @ 0x18001B960
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000A3B0 @ 0x18000A3B0 (sub_18000A3B0.c)
 *     sub_18000A408 @ 0x18000A408 (sub_18000A408.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_18001B960(
        __int64 a1,
        ITEMIDLIST *a2,
        IUnknown *a3,
        char a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        _QWORD *a8)
{
  int v11; // r14d
  BOOL v12; // ebx
  int v13; // esi
  int v14; // eax
  void *v15; // rcx
  int v16; // esi
  BOOL v17; // edi
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  int v22; // eax
  bool v23; // sf
  WCHAR *v24; // rcx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v26; // rsi
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *ppunk; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v29; // [rsp+40h] [rbp-C0h] BYREF
  void *v30; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR v31[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+260h] [rbp+160h] BYREF

  v11 = 1;
  v12 = 1;
  if ( a8 )
    *a8 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *a7 = 0LL;
  LODWORD(ppv) = 1073807360;
  if ( (int)sub_180049148(a2, (__int64)&ppv) >= 0 )
  {
    v13 = (int)ppv;
    if ( ((unsigned int)ppv & 0x40000000) == 0 )
      return (a4 & 1) == 0;
    v12 = 0;
    if ( SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv) >= 0 )
    {
      v30 = 0LL;
      sub_18001DEC0(&v30);
      v14 = sub_18000A408((__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))ppv, &v30);
      v15 = ppv;
      if ( v14 >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        v15 = v30;
        v30 = 0LL;
        ppv = v15;
      }
      v12 = 1;
      v16 = v13 & 0x10000;
      v17 = v16 != 0;
      v31[0] = 0;
      ppunk = 0LL;
      if ( !v16 )
        goto LABEL_13;
      if ( a3 )
      {
        IUnknown_Set(&ppunk, a3);
      }
      else
      {
        v22 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, IUnknown **))(*(_QWORD *)v15 + 24LL))(
                v15,
                0LL,
                &unk_1805F6618,
                &stru_1805F6628,
                &ppunk);
        v23 = v22 < 0;
        if ( v22 < 0 )
          goto LABEL_32;
      }
      v23 = (int)sub_1800B4744((_DWORD)ppunk, (_DWORD)ppv, 0x4000, (unsigned int)v31, 260) < 0;
LABEL_32:
      if ( v23 )
        v17 = 0;
LABEL_13:
      if ( (a4 & 1) != 0 )
      {
        v24 = v31;
        if ( !v17 )
          v24 = pszPath;
        ExtensionW = PathFindExtensionW(v24);
        v26 = ExtensionW;
        if ( ExtensionW )
        {
          if ( StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v26, L".MSC") )
            goto LABEL_27;
        }
      }
      if ( (a4 & 2) == 0 )
        goto LABEL_52;
      if ( v31[0] != 58 || v31[1] != 58 || v31[2] != 123 || !v31[3] )
        v11 = 0;
      if ( !(unsigned int)sub_18000A3B0((__int64)v15, pszPath)
        || v17 && !v11 && !(unsigned int)sub_18000A3B0(v18, v31) && !PathIsURLW(v31) )
      {
LABEL_27:
        v12 = 0;
      }
      else
      {
LABEL_52:
        if ( (a4 & 8) != 0 )
        {
          v12 = 0;
          if ( CoCreateInstance(&rclsid, 0LL, 3u, &stru_1805F6648, &v29) >= 0 )
          {
            v19 = *(_QWORD *)v29;
            if ( ppunk )
              v20 = (*(__int64 (__fastcall **)(LPVOID, IUnknown *, void *))(v19 + 88))(v29, ppunk, ppv);
            else
              v20 = (*(__int64 (__fastcall **)(LPVOID, void *))(v19 + 80))(v29, ppv);
            v12 = v20 >= 0;
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v29 + 16LL))(v29);
          }
        }
      }
      sub_1800DE7B0(&ppunk);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      sub_18001DEC0(&v30);
    }
  }
  return v12;
}
