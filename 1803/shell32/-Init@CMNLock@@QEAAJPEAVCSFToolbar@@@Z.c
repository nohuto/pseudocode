/*
 * XREFs of ?Init@CMNLock@@QEAAJPEAVCSFToolbar@@@Z @ 0x1804ADFD8
 * Callers:
 *     ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x1804ADE64 (-CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x180095240 (DPA_Create.c)
 */

__int64 __fastcall CMNLock::Init(CMNLock *this, struct CSFToolbar *a2)
{
  HDPA v4; // rax
  unsigned int v5; // ebp
  __int64 v6; // rbx

  v4 = g_pfn_DPA_Create(128);
  *((_QWORD *)this + 11) = v4;
  v5 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    *((_QWORD *)this + 14) = a2;
    v6 = *((_QWORD *)a2 + 30);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    *((_QWORD *)this + 12) = v6;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
  return v5;
}
