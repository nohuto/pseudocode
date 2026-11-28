/*
 * XREFs of sub_1C006C388 @ 0x1C006C388
 * Callers:
 *     sub_1C006C574 @ 0x1C006C574 (sub_1C006C574.c)
 * Callees:
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

NTSTATUS __fastcall sub_1C006C388(
        char **a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        ACCESS_MASK AccessMask,
        int a6,
        PSID Sid)
{
  ACL *v7; // rsi
  unsigned __int64 v10; // rbp
  ULONG v11; // ebx
  int v12; // r15d
  unsigned int v13; // ebx
  __m128 *PoolWithTag; // rax
  ACL *v15; // rdi

  v7 = (ACL *)*a1;
  v10 = (unsigned int)*a2;
  v11 = RtlLengthSid(Sid) + 8;
  v12 = v11 + v10;
  if ( v11 + (unsigned int)v10 > v7->AclSize )
  {
    v13 = v10 + a6 * v11;
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, v13, 0x6C416553u);
    v15 = (ACL *)PoolWithTag;
    if ( !PoolWithTag )
      return -1073741670;
    sub_1C000FAC0(PoolWithTag, 0, v13);
    sub_1C000F800((char *)v15, *a1, v10);
    v15->AclSize = v13;
    ExFreePoolWithTag(v7, 0);
    *a1 = (char *)v15;
    v7 = v15;
  }
  *a2 = v12;
  return RtlAddAccessAllowedAce(v7, 2u, AccessMask, Sid);
}
