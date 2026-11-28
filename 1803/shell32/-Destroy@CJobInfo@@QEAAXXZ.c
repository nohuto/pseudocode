/*
 * XREFs of ?Destroy@CJobInfo@@QEAAXXZ @ 0x1803E6248
 * Callers:
 *     ??1CMCJob@@UEAA@XZ @ 0x1803E5C60 (--1CMCJob@@UEAA@XZ.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x1803E5CDC (--1CMultiComplete@@AEAA@XZ.c)
 *     ??_GCJobInfo@@UEAAPEAXI@Z @ 0x1803E5E10 (--_GCJobInfo@@UEAAPEAXI@Z.c)
 *     ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x1803E6344 (-DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z.c)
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
