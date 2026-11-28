/*
 * XREFs of ?s_NotifyCallback@CBacklightController@@CAKPEAXK0@Z @ 0x18019DDD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBacklightController::s_NotifyCallback(_BYTE *a1, __int64 a2, _BYTE *a3)
{
  char v3; // al
  void (__fastcall *v4)(_QWORD); // rax

  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data1
    && *((_QWORD *)a3 + 1) == *(_QWORD *)GUID_DEVICE_POWER_POLICY_VIDEO_BRIGHTNESS.Data4 )
  {
    v3 = a3[20];
    if ( a1[1] != v3 || !*a1 )
    {
      a1[1] = v3;
      v4 = (void (__fastcall *)(_QWORD))*((_QWORD *)a1 + 1);
      *a1 = 1;
      v4(*((_QWORD *)a1 + 2));
    }
  }
  else if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1
         && *((_QWORD *)a3 + 1) == *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4 )
  {
    *((_DWORD *)a1 + 10) = *((_DWORD *)a3 + 5);
  }
  return 0LL;
}
