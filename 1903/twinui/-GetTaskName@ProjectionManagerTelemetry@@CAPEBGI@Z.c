/*
 * XREFs of ?GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z @ 0x18035AAA4
 * Callers:
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z @ 0x18035B488 (-StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x18035B600 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z @ 0x18035BC0C (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUH.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall ProjectionManagerTelemetry::GetTaskName(unsigned int taskType)
{
  int v1; // ecx
  int v2; // ecx

  if ( !taskType )
    return L"ProjectionType_StartProjecting";
  v1 = taskType - 1;
  if ( !v1 )
    return L"ProjectionType_SwapDisplays";
  v2 = v1 - 1;
  if ( !v2 )
    return L"ProjectionType_StopProjecting";
  if ( v2 == 1 )
    return L"ProjectionType_Validate";
  return L"Unknown";
}
