/*
 * XREFs of sub_18053B430 @ 0x18053B430
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B73D0 @ 0x1800B73D0 (sub_1800B73D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18054AED0 @ 0x18054AED0 (sub_18054AED0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18053B430(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 (__fastcall ***v13)(_QWORD, void *, LPVOID *); // rcx
  HANDLE ProcessHeap; // rax
  LPVOID v15; // rax
  __int64 v16; // rdx
  LPVOID v17; // [rsp+30h] [rbp-48h] BYREF

  v9 = -2147024882;
  v10 = *(_QWORD *)(a1 + 160);
  v11 = 0LL;
  if ( v10 && *(_DWORD *)(v10 + 76) )
    return 2147483658LL;
  v13 = *(__int64 (__fastcall ****)(_QWORD, void *, LPVOID *))(a1 + 96);
  if ( v13 )
  {
    v9 = (**v13)(v13, &unk_180610640, &v17);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, a2, a3);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  else
  {
    ProcessHeap = GetProcessHeap();
    v15 = HeapAlloc(ProcessHeap, 8u, 0x248uLL);
    v17 = v15;
    if ( v15 )
      v11 = sub_18054AED0((_DWORD)v15, (int)a1 - 112, a2, a3, a4, a5);
    v16 = (v11 + 376) & -(__int64)(v11 != 0);
    *(_QWORD *)(a1 + 96) = v16;
    if ( v16 )
      return (unsigned int)sub_1800B73D0(a1 - 112, v16, a5);
  }
  return (unsigned int)v9;
}
