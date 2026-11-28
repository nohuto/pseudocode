/*
 * XREFs of sub_180512860 @ 0x180512860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180512860(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 i; // rbx
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 24); i = (unsigned int)(i + 1) )
  {
    if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 8 * i + 56))(
           *(_QWORD *)(a1 + 8 * i + 56),
           &unk_1806000F8,
           &v9) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v9 + 40LL))(v9, a2, &v8) >= 0 )
      {
        if ( (_DWORD)i )
          *a3 &= v8;
        else
          *a3 = v8;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return 0LL;
}
