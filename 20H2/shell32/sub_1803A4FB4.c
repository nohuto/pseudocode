/*
 * XREFs of sub_1803A4FB4 @ 0x1803A4FB4
 * Callers:
 *     sub_18049D53E @ 0x18049D53E (sub_18049D53E.c)
 *     sub_18049DBDB @ 0x18049DBDB (sub_18049DBDB.c)
 *     sub_18049E04C @ 0x18049E04C (sub_18049E04C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803A4FB4(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rax
  RTL_SRWLOCK *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = v1 + 1;
    if ( LODWORD(v1->Ptr) == 1 )
      --LODWORD(v3->Ptr);
    else
      ReleaseSRWLockShared(v3);
    *a1 = 0LL;
  }
}
