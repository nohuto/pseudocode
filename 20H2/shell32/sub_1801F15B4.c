/*
 * XREFs of sub_1801F15B4 @ 0x1801F15B4
 * Callers:
 *     sub_180076240 @ 0x180076240 (sub_180076240.c)
 *     sub_1801F0A60 @ 0x1801F0A60 (sub_1801F0A60.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F15B4(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( !*(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)a1 = a3;
    v5 = *(_QWORD *)(a1 + 8);
    if ( v5 != a2 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        v5 = *(_QWORD *)(a1 + 8);
      }
      v7 = v5;
      *(_QWORD *)(a1 + 8) = v3;
      result = sub_18001D3AC(&v7);
      v5 = *(_QWORD *)(a1 + 8);
    }
    if ( v5 )
    {
      LOBYTE(a2) = *(_BYTE *)a1;
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 40LL))(v5, a2);
      *(_BYTE *)(a1 + 1) = 1;
    }
  }
  return result;
}
