/*
 * XREFs of sub_18006FBB0 @ 0x18006FBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006FFE0 @ 0x18006FFE0 (sub_18006FFE0.c)
 *     sub_180070030 @ 0x180070030 (sub_180070030.c)
 *     sub_18007009C @ 0x18007009C (sub_18007009C.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18006FBB0(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), void **a3)
{
  HRESULT v5; // ebx
  int v6; // esi
  __int64 v7; // rcx
  DWORD v8; // edi
  unsigned int v9; // r14d
  __int64 v10; // rdi
  WCHAR *v11; // rsi
  PWSTR v12; // rax
  PWSTR v13; // rbx
  IStream *v14; // r14
  void *v15; // rax
  void *v16; // rdi
  WCHAR *lpString; // [rsp+20h] [rbp-40h]
  void *pv; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+30h] [rbp-30h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  v20 = 1;
  if ( (**a2)(a2, &unk_1805F6140, &v22) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v20);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v5 = sub_18007009C(hInstance);
  if ( v5 >= 0 )
  {
    v6 = lstrlenW(lpString) + 1;
    v5 = (**a2)(a2, (void *)&stru_1805F6110, (__int64 *)&pstm);
    if ( v5 >= 0 )
    {
      v5 = IStream_Size(pstm, &pui);
      if ( v5 >= 0 )
      {
        v8 = pui.LowPart >> 1;
        v9 = v6 + (pui.LowPart >> 1) - 1;
        v5 = sub_1800B1060(v7, 64LL, v9, &pv);
        if ( v5 >= 0 )
        {
          v10 = v8 - 1;
          if ( (unsigned int)v10 >= v9 )
            v10 = v9;
          v11 = (WCHAR *)pv;
          v5 = IStream_Read(pstm, pv, 2 * v10);
          if ( v5 >= 0 )
          {
            v12 = StrRStrIW_0(v11, &v11[v10], L"</duixml>");
            v13 = v12;
            if ( v12 )
              v10 = v12 - v11;
            sub_180055790(&v11[(unsigned int)v10], v9 - (unsigned int)v10, (__int64)lpString);
            if ( v13 )
              sub_18007B840(v11, v9, L"</duixml>");
            v14 = SHCreateMemStream((const BYTE *)v11, 2 * v9);
            if ( v14 )
            {
              v15 = sub_180040F50(0x20uLL);
              pv = v15;
              if ( v15 )
                v16 = (void *)sub_18006FFE0(v15, v20, v14);
              else
                v16 = 0LL;
              if ( v16 )
              {
                v5 = QISearch(v16, &stru_18058F8B8, &iid, a3);
                sub_180070030(v16);
              }
              else
              {
                v5 = -2147024882;
              }
              ((void (__fastcall *)(IStream *))v14->lpVtbl->Release)(v14);
            }
            else
            {
              v5 = -2147024882;
            }
          }
          LocalFree(v11);
        }
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
    }
    LocalFree(lpString);
  }
  return (unsigned int)v5;
}
