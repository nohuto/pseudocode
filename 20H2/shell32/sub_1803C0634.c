/*
 * XREFs of sub_1803C0634 @ 0x1803C0634
 * Callers:
 *     sub_1803C12F0 @ 0x1803C12F0 (sub_1803C12F0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803BFA80 @ 0x1803BFA80 (sub_1803BFA80.c)
 */

__int64 __fastcall sub_1803C0634(__int64 a1)
{
  DWORD TickCount; // r15d
  int *v3; // rcx
  int v4; // edi
  __int64 v5; // rax
  const void *v6; // rbp
  BOOL v7; // ebx
  LPVOID lpMem; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  lpMem = 0LL;
  TickCount = GetTickCount();
  if ( sub_1803BFA80(&lpMem, 5) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    v3 = *(int **)(a1 + 16);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    while ( --v4 >= 0 )
    {
      v5 = sub_1800A0920(*(_QWORD *)(a1 + 16), v4);
      v6 = (const void *)v5;
      if ( TickCount - *(_DWORD *)(v5 + 40) > 0x927C0 )
      {
        if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(v5 + 32))(
               *(_QWORD *)(v5 + 32),
               &unk_18063A088,
               &v10) < 0
          || (v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10) == 1,
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10),
              v7) )
        {
          if ( (int)sub_1800E067C((__int64 *)&lpMem, v6) >= 0 )
            sub_1800AA5A0(*(int **)(a1 + 16), v4);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    if ( lpMem )
      sub_1800A75B0(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_1803BFAC0, 0LL);
  }
  return 0LL;
}
