/*
 * XREFs of sub_1400377F4 @ 0x1400377F4
 * Callers:
 *     sub_14003778C @ 0x14003778C (sub_14003778C.c)
 *     sub_140072DA0 @ 0x140072DA0 (sub_140072DA0.c)
 * Callees:
 *     sub_140037884 @ 0x140037884 (sub_140037884.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_14006012C @ 0x14006012C (sub_14006012C.c)
 *     sub_140060FFC @ 0x140060FFC (sub_140060FFC.c)
 */

void __fastcall sub_1400377F4(__int64 a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_QWORD *)(a1 + 304);
  if ( !*(_QWORD *)(a1 + 304) )
    goto LABEL_9;
  sub_14006012C(a1, SRWLock);
  if ( *v1 && *(_DWORD *)*v1 == 1 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    sub_140037884(v1);
  }
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v3 )
  {
LABEL_9:
    if ( **(_DWORD **)(a1 + 48) == 1 )
    {
      sub_140060FFC();
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
  }
}
