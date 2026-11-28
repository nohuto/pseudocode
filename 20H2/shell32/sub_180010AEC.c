/*
 * XREFs of sub_180010AEC @ 0x180010AEC
 * Callers:
 *     sub_18000FFE4 @ 0x18000FFE4 (sub_18000FFE4.c)
 *     sub_18001086C @ 0x18001086C (sub_18001086C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180010AEC(_QWORD *a1, unsigned __int64 a2, __int64 *a3)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = -2147316575;
  if ( a2 < a1[1] )
  {
    v4 = 0;
    v5 = *a3;
    v6 = *(_QWORD *)(*a1 + 8 * a2);
    if ( *a3 != v6 )
    {
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(*a1 + 8 * a2));
        v5 = *a3;
      }
      v8 = v5;
      *a3 = v6;
      sub_18001D3AC(&v8);
    }
  }
  return v4;
}
