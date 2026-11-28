/*
 * XREFs of sub_18053F7A8 @ 0x18053F7A8
 * Callers:
 *     sub_180540C20 @ 0x180540C20 (sub_180540C20.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F1494 @ 0x1801F1494 (sub_1801F1494.c)
 *     sub_1805408AC @ 0x1805408AC (sub_1805408AC.c)
 */

__int64 __fastcall sub_18053F7A8(IUnknown *a1, __int64 a2, int *a3, int a4, __int128 *a5)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v7; // rbx
  HMENU v11; // r12
  HWND v12; // rcx
  __int128 v13; // xmm0
  BOOL v14; // eax
  HWND v15; // rcx
  unsigned int v16; // edi
  unsigned int v17; // edi
  HWND v18; // rax
  _QWORD v20[3]; // [rsp+40h] [rbp-61h] BYREF
  __int128 v21; // [rsp+58h] [rbp-49h]
  __m128i si128; // [rsp+68h] [rbp-39h]
  int v23; // [rsp+78h] [rbp-29h] BYREF
  ULONG_PTR Cookie; // [rsp+80h] [rbp-21h] BYREF
  int v25; // [rsp+88h] [rbp-19h] BYREF
  __int128 v26; // [rsp+8Ch] [rbp-15h]

  lpVtbl = a1->lpVtbl;
  v7 = 0LL;
  v23 = 1;
  v11 = (HMENU)((__int64 (__fastcall *)(IUnknown *, __int64, bool, int *))lpVtbl[11].QueryInterface)(
                 a1,
                 a2,
                 a4 == -1,
                 &v23);
  if ( v11 )
  {
    v12 = (HWND)a1[31].lpVtbl;
    if ( v12 )
      SendMessageW(v12, 0x401u, 0LL, 0LL);
    if ( a5 )
    {
      v13 = *a5;
      v25 = 20;
      v26 = v13;
    }
    v14 = TrackPopupMenuEx(
            v11,
            0x102u,
            *a3,
            a3[1],
            (HWND)a1[30].lpVtbl,
            (LPTPMPARAMS)((unsigned __int64)&v25 & -(__int64)(a5 != 0LL)));
    v15 = (HWND)a1[31].lpVtbl;
    v16 = v14;
    if ( v15 )
      SendMessageW(v15, 0x401u, 1uLL, 0LL);
    if ( v16 )
    {
      Cookie = 0LL;
      ActivateActCtx(0LL, &Cookie);
      if ( (int)v16 >= v23 )
      {
        v17 = v16 - v23;
        if ( a4 == -1 || (unsigned int)sub_1805408AC(a1, v17) )
        {
          v18 = (HWND)((__int64 (__fastcall *)(IUnknown *))a1->lpVtbl[12].Release)(a1);
          a1[45].lpVtbl = (struct IUnknownVtbl *)v18;
          SetWindowPos(v18, 0LL, *a3, a3[1], 0, 0, 0x15u);
          v20[1] = a1[45].lpVtbl;
          v20[2] = (unsigned __int16)v17;
          v20[0] = 56LL;
          v21 = 0LL;
          si128 = _mm_load_si128((const __m128i *)&xmmword_180654EF0);
          sub_1801F1494((_DWORD *)v20 + 1);
          (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a2 + 32LL))(a2, v20);
        }
      }
      else
      {
        ((void (__fastcall *)(IUnknown *, _QWORD))a1->lpVtbl[11].AddRef)(a1, v16);
      }
      if ( Cookie )
        DeactivateActCtx(0, Cookie);
    }
    v7 = 1LL;
    DestroyMenu(v11);
  }
  return v7;
}
