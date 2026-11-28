/*
 * XREFs of sub_1803F8680 @ 0x1803F8680
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803F8680(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rax

  v2 = 0;
  if ( a2
    && a2 - 1 < *(_DWORD *)(a1 + 160)
    && (v3 = *(_QWORD *)(a1 + 152), v4 = a2 - 1LL, (v5 = *(_QWORD *)(v3 + 8 * v4)) != 0) )
  {
    if ( v4 < *(_QWORD *)(a1 + 160) )
    {
      v6 = (_QWORD *)(v3 + 8 * v4);
      if ( v6 )
        *v6 = 0LL;
    }
    --*(_DWORD *)(a1 + 184);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
