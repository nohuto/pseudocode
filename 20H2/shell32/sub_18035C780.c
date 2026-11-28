/*
 * XREFs of sub_18035C780 @ 0x18035C780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180079BB0 @ 0x180079BB0 (sub_180079BB0.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     SHELL32_751 @ 0x18021CB70 (SHELL32_751.c)
 *     sub_18021CD6C @ 0x18021CD6C (sub_18021CD6C.c)
 *     sub_18035C9AC @ 0x18035C9AC (sub_18035C9AC.c)
 *     sub_18035CA58 @ 0x18035CA58 (sub_18035CA58.c)
 *     sub_18035CF60 @ 0x18035CF60 (sub_18035CF60.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18035C780(__int64 a1, __int64 a2, __int64 a3, void *a4, int *a5)
{
  int v5; // ebx
  int v8; // edi
  HMENU v9; // r15
  __int64 v10; // rdx
  int v11; // ebx
  int v12; // eax
  IUnknown *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v17; // [rsp+20h] [rbp-E0h]
  HWND phwnd; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  IID v20; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v21[148]; // [rsp+70h] [rbp-90h] BYREF

  v5 = (int)a4;
  ppvOut = a4;
  v8 = 0;
  if ( (*(_BYTE *)(a1 + 40) & 1) == 0 )
  {
    v9 = sub_180079BB0(hInstance, 0xD0u);
    if ( v9 )
    {
      phwnd = 0LL;
      IUnknown_GetWindow(*(IUnknown **)(a1 + 24), &phwnd);
      v11 = sub_18021CD6C(v9, v10, v5, SHIDWORD(ppvOut), v17, phwnd);
      DestroyMenu(v9);
      if ( v11 != 1 )
        *a5 = 0;
    }
  }
  if ( *a5 )
  {
    v12 = sub_18035C9AC(a1 + 44, &v20);
    v13 = *(IUnknown **)(a1 + 24);
    if ( v12 )
    {
      if ( (int)SHELL32_751(&v20, 2, *(IUnknown **)(a1 + 24), a2) >= 0 )
        v8 = 1;
    }
    else
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(v13, &stru_18062CF08, &stru_1805F4A18, &ppvOut) < 0 )
      {
        memset(v21, 0, sizeof(v21));
        if ( (int)sub_1800BABF0((PCWSTR)(a1 + 44), (__int64)v21, v14, (LPITEMIDLIST *)&phwnd) >= 0 )
        {
          sub_180030950((LPCITEMIDLIST)phwnd, 0LL, (__int64)&stru_1805F4A18, &ppvOut);
          CoTaskMemFree(phwnd);
        }
      }
      if ( ppvOut )
      {
        phwnd = 0LL;
        if ( (unsigned int)sub_18035CA58(a1, a2, &phwnd, v21) )
          sub_18035CF60(v15, ppvOut, phwnd, v21);
        CoTaskMemFree(phwnd);
        v8 = 0;
      }
      sub_1800E2310((__int64 *)&ppvOut);
    }
    *a5 = v8;
  }
  sub_1800444F8((__int64 *)(a1 + 568));
  return 0LL;
}
