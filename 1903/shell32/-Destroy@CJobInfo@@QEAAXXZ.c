/*
 * XREFs of ?Destroy@CJobInfo@@QEAAXXZ @ 0x180455950
 * Callers:
 *     ??1CMCJob@@UEAA@XZ @ 0x180455314 (--1CMCJob@@UEAA@XZ.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x1804553A8 (--1CMultiComplete@@AEAA@XZ.c)
 *     ??_GCJobInfo@@UEAAPEAXI@Z @ 0x180455490 (--_GCJobInfo@@UEAAPEAXI@Z.c)
 *     ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x180455A74 (-DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CJobInfo::Destroy(CJobInfo *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
}
