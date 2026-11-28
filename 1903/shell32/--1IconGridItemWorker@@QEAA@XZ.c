/*
 * XREFs of ??1IconGridItemWorker@@QEAA@XZ @ 0x180042B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IconGridItemWorker::~IconGridItemWorker(IconGridItemWorker *this)
{
  void *v1; // rcx

  *(_QWORD *)this = &IconGridItemWorker::`vftable';
  v1 = (void *)*((_QWORD *)this + 4);
  if ( v1 )
    CoTaskMemFree(v1);
}
