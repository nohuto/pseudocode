/*
 * XREFs of sub_18053D6C0 @ 0x18053D6C0
 * Callers:
 *     sub_18053F420 @ 0x18053F420 (sub_18053F420.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_18053D6C0(__int64 a1)
{
  char v2; // bp
  int *v3; // rax
  int v4; // ecx
  __int64 v5; // rdi
  int v6; // ecx
  void (__fastcall *v7)(__int64, __int64); // rbx
  __int64 v8; // rax

  v2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  v3 = *(int **)(a1 + 88);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  if ( v4 <= 0 )
  {
    v5 = 0LL;
  }
  else
  {
    v5 = sub_1800A6310(*(_QWORD *)(a1 + 88), 0);
    v3 = *(int **)(a1 + 88);
  }
  if ( v3 )
    v6 = *v3;
  else
    v6 = 0;
  if ( v6 > 0 )
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 24LL))(a1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  if ( v5 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5) )
    {
      v7 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL);
      v8 = (**(__int64 (__fastcall ***)(__int64))a1)(a1);
      v7(v5, v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v2;
}
