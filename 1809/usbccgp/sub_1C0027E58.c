/*
 * XREFs of sub_1C0027E58 @ 0x1C0027E58
 * Callers:
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 *     sub_1C00288D0 @ 0x1C00288D0 (sub_1C00288D0.c)
 * Callees:
 *     sub_1C0008310 @ 0x1C0008310 (sub_1C0008310.c)
 *     _guard_dispatch_icall_nop @ 0x1C000CC90 (_guard_dispatch_icall_nop.c)
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 */

void __fastcall sub_1C0027E58(__int64 a1)
{
  char v1; // si
  _DWORD *v3; // r9
  __int64 i; // rdx
  __int64 v5; // rax
  const char *v6; // rax
  __int64 v7; // rdx

  v1 = 0;
  if ( !*(_BYTE *)(a1 + 443) )
  {
    *(_BYTE *)(a1 + 443) = 1;
    while ( 1 )
    {
      v3 = *(_DWORD **)(a1 + 128);
      for ( i = 0LL; (unsigned int)i < *v3; i = (unsigned int)(i + 1) )
      {
        v5 = *(_QWORD *)(*(_QWORD *)&v3[2 * i + 2] + 64LL);
        if ( (_DWORD)i )
          v1 = v1 && *(_BYTE *)(v5 + 125);
        else
          v1 = *(_BYTE *)(v5 + 125);
      }
      if ( v1 == *(_BYTE *)(a1 + 442) )
        break;
      *(_BYTE *)(a1 + 442) = v1;
      KeReleaseMutex((PRKMUTEX)(a1 + 520), 0);
      v6 = "Enabling";
      if ( !v1 )
        v6 = "Disabling";
      sub_1C0008310(*(_QWORD *)(a1 + 1368), 4u, 1u, 0x4Eu, (__int64)&unk_1C00152A8, a1, v6);
      LOBYTE(v7) = v1;
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 480))(*(_QWORD *)(a1 + 456), v7);
      sub_1C0020BA0((PVOID)(a1 + 520), "D3ColdStateMutex", *(_QWORD *)(a1 + 1368));
    }
    *(_BYTE *)(a1 + 443) = 0;
  }
}
