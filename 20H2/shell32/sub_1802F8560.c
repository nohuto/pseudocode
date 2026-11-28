/*
 * XREFs of sub_1802F8560 @ 0x1802F8560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18006FFE0 @ 0x18006FFE0 (sub_18006FFE0.c)
 *     sub_180070030 @ 0x180070030 (sub_180070030.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F8560(__int64 a1, void **a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  IStream *v6; // rsi
  void *v7; // rax
  void *v8; // rdi
  void *pv[2]; // [rsp+20h] [rbp-38h] BYREF
  ULARGE_INTEGER pui; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v5 = IStream_Size(*(IStream **)(a1 + 24), &pui);
  if ( v5 >= 0 )
  {
    v5 = sub_1800A6F0C(v4, 1, pui.LowPart, pv);
    if ( v5 >= 0 )
    {
      IStream_Reset(*(IStream **)(a1 + 24));
      v5 = IStream_Read(*(IStream **)(a1 + 24), pv[0], pui.LowPart);
      if ( v5 >= 0 )
      {
        v6 = SHCreateMemStream((const BYTE *)pv[0], pui.LowPart);
        if ( v6 )
        {
          v7 = sub_180040F50(0x20uLL);
          pv[1] = v7;
          if ( v7 )
            v8 = (void *)sub_18006FFE0((__int64)v7, 3, (__int64)v6);
          else
            v8 = 0LL;
          if ( v8 )
          {
            v5 = QISearch(v8, &stru_18058F8B8, &iid, a2);
            sub_180070030((volatile signed __int32 *)v8);
          }
          else
          {
            v5 = -2147024882;
          }
          ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
        }
        else
        {
          v5 = -2147024882;
        }
      }
      CoTaskMemFree(pv[0]);
    }
  }
  return (unsigned int)v5;
}
