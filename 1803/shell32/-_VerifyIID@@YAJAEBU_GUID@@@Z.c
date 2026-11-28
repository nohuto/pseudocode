/*
 * XREFs of ?_VerifyIID@@YAJAEBU_GUID@@@Z @ 0x1802286D8
 * Callers:
 *     SHCreateRelatedItem @ 0x1802287D0 (SHCreateRelatedItem.c)
 *     SHCreateRelatedItemFromIDList @ 0x180228820 (SHCreateRelatedItemFromIDList.c)
 *     SHCreateRelatedItemWithParent @ 0x1802288C0 (SHCreateRelatedItemWithParent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _VerifyIID(const struct _GUID *a1)
{
  unsigned int v1; // edx
  GUID **v2; // r9
  unsigned int v3; // r8d
  __int64 v4; // rax

  v1 = -2147024809;
  v2 = off_180530090;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(_QWORD *)&(*v2)->Data1 - *(_QWORD *)&a1->Data1;
    if ( !v4 )
      v4 = *(_QWORD *)(*v2)->Data4 - *(_QWORD *)a1->Data4;
    if ( !v4 )
      break;
    ++v3;
    ++v2;
    if ( v3 >= 9 )
      return v1;
  }
  return 0;
}
