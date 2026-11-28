/*
 * XREFs of sub_1800F704C @ 0x1800F704C
 * Callers:
 *     sub_1800E7010 @ 0x1800E7010 (sub_1800E7010.c)
 *     sub_1800F58C0 @ 0x1800F58C0 (sub_1800F58C0.c)
 *     sub_1800F73A8 @ 0x1800F73A8 (sub_1800F73A8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800F7128 @ 0x1800F7128 (sub_1800F7128.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800F704C(__int64 a1)
{
  __int64 v2; // rax
  HANDLE ProcessHeap; // rax
  _QWORD *v5; // rax
  HWND v6; // rcx
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  v2 = *(_QWORD *)(a1 + 1208);
  if ( !v2 )
  {
    IUnknown_QueryService(*(IUnknown **)(a1 + 120), &stru_1805FE4E8, &stru_1805FE4F8, &ppvOut);
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 8u, 0x78uLL);
    if ( v5 )
      v5 = (_QWORD *)sub_1800F7128(v5, ppvOut);
    *(_QWORD *)(a1 + 1208) = v5;
    if ( v5 )
    {
      v6 = *(HWND *)(a1 + 448);
      if ( v6 )
      {
        v5[13] = v6;
        *((_DWORD *)v5 + 28) = 1025;
        if ( *((_DWORD *)v5 + 23) )
        {
          *((_DWORD *)v5 + 23) = 0;
          PostMessageW(v6, 0x401u, 0LL, 0LL);
        }
      }
    }
    sub_1800444F8((__int64 *)&ppvOut);
    v2 = *(_QWORD *)(a1 + 1208);
  }
  return v2 == 0 ? 0x8007000E : 0;
}
