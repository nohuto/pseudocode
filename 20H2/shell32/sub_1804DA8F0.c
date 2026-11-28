/*
 * XREFs of sub_1804DA8F0 @ 0x1804DA8F0
 * Callers:
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 *     sub_1804DAC50 @ 0x1804DAC50 (sub_1804DAC50.c)
 *     sub_1804DBB40 @ 0x1804DBB40 (sub_1804DBB40.c)
 *     sub_1804DD0B8 @ 0x1804DD0B8 (sub_1804DD0B8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804DA8F0(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rax

  result = 2147500035LL;
  if ( a2 )
  {
    v3 = *(_QWORD *)(a1 + 1016);
    if ( v3 && (*(_BYTE *)v3 & 4) != 0 )
      *a2 = *(_DWORD *)(v3 + 36);
    else
      *a2 = *(_DWORD *)(a1 + 40);
    return 0LL;
  }
  return result;
}
