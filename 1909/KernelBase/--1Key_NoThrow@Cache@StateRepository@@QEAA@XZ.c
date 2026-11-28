/*
 * XREFs of ??1Key_NoThrow@Cache@StateRepository@@QEAA@XZ @ 0x1800DEE08
 * Callers:
 *     ?Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180090C48 (-Open@PackageFamily_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContex.c)
 * Callees:
 *     <none>
 */

void __fastcall StateRepository::Cache::Key_NoThrow::~Key_NoThrow(StateRepository::Cache::Key_NoThrow *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v1 )
    SRCache_Free(v1);
}
