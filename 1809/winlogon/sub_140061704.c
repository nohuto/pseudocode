/*
 * XREFs of sub_140061704 @ 0x140061704
 * Callers:
 *     sub_1400376FC @ 0x1400376FC (sub_1400376FC.c)
 *     sub_14005E7C4 @ 0x14005E7C4 (sub_14005E7C4.c)
 *     sub_14005E9B8 @ 0x14005E9B8 (sub_14005E9B8.c)
 *     sub_1400611AC @ 0x1400611AC (sub_1400611AC.c)
 *     sub_140061490 @ 0x140061490 (sub_140061490.c)
 *     sub_140072FA0 @ 0x140072FA0 (sub_140072FA0.c)
 *     sub_140073250 @ 0x140073250 (sub_140073250.c)
 * Callees:
 *     sub_1400601D0 @ 0x1400601D0 (sub_1400601D0.c)
 */

__int64 __fastcall sub_140061704(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 *v4; // rcx
  __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 24) != GetCurrentThreadId() )
    sub_1400601D0(retaddr, v2, v3, 0x8007029C);
  *(_DWORD *)(a1 + 24) = 0;
  v4 = *(__int64 **)a1;
  while ( 1 )
  {
    result = *v4;
    if ( !*v4 )
      break;
    if ( result == a1 )
    {
      result = *(_QWORD *)(a1 + 16);
      *v4 = result;
      break;
    }
    v4 = (__int64 *)(result + 16);
    *(_QWORD *)a1 = result + 16;
  }
  *(_QWORD *)a1 = 0LL;
  return result;
}
