/*
 * XREFs of sub_1800D8F40 @ 0x1800D8F40
 * Callers:
 *     sub_1800D8ED0 @ 0x1800D8ED0 (sub_1800D8ED0.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     sub_180069224 @ 0x180069224 (sub_180069224.c)
 *     sub_1800692C8 @ 0x1800692C8 (sub_1800692C8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 */

__int64 __fastcall sub_1800D8F40(__int64 a1, const ITEMIDLIST *a2)
{
  LPITEMIDLIST ID; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  unsigned int v7; // ebx
  char *v8; // r14
  __int64 v10; // rsi
  int v11; // eax
  char *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-10h] BYREF

  punk = 0LL;
  ID = ILFindLastID(a2);
  v6 = sub_1800692C8((__int64)ID, &v12, (unsigned int *)&v13);
  if ( v6 >= 0 )
  {
    v7 = v13;
    v6 = 0;
    v8 = v12;
    if ( (_DWORD)v13 )
    {
      v6 = sub_1801BE820(v5, v4, &v13);
      if ( v6 >= 0 )
      {
        v10 = 0LL;
        do
        {
          if ( (unsigned int)v10 >= v7 )
            break;
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 40LL))(v13, *(_QWORD *)&v8[8 * v10]);
          v10 = (unsigned int)(v10 + 1);
          v6 = v11;
        }
        while ( v11 >= 0 );
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, IUnknown **))v13)(v13, &stru_1805F5510, &punk);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    sub_180069224(v8, v7);
    if ( v6 >= 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
      IUnknown_Set((IUnknown **)(a1 + 32), punk);
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 24));
    }
  }
  sub_1800DE7B0(&punk);
  return (unsigned int)v6;
}
