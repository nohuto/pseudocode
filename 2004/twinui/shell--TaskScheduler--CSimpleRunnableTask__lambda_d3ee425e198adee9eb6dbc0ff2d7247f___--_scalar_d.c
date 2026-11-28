/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___::_scalar_deleting_destructor_ @ 0x1803D91F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18009A568 (--1CRunnableTask@@MEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___::_scalar_deleting_destructor_(
        CRunnableTask *this,
        char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 10);
  if ( v4 )
  {
    *((_QWORD *)this + 10) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
