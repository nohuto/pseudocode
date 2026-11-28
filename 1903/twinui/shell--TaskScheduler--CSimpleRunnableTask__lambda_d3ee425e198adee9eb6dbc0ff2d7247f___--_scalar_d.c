/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___::_scalar_deleting_destructor_ @ 0x18040CAC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18000BB74 (--1CRunnableTask@@MEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___::_scalar_deleting_destructor_(
        CRunnableTask *a1,
        char a2)
{
  IServiceProvider_vtbl *v4; // rcx

  v4 = a1[1].IServiceProvider::IUnknown::__vftable;
  if ( v4 )
  {
    a1[1].IServiceProvider::IUnknown::__vftable = 0LL;
    (*((void (__fastcall **)(IServiceProvider_vtbl *))v4->QueryInterface + 2))(v4);
  }
  CRunnableTask::~CRunnableTask(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
