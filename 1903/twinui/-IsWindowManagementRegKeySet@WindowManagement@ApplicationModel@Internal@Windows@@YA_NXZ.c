/*
 * XREFs of ?IsWindowManagementRegKeySet@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ @ 0x1803329C0
 * Callers:
 *     ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z @ 0x1803325E0 (-InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementRegKeySet()
{
  bool result; // al
  unsigned int value; // [rsp+50h] [rbp+8h] BYREF
  unsigned int size; // [rsp+58h] [rbp+10h] BYREF

  value = 0;
  size = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Services\\CoreUI\\Navigation\\ActivationPolicy",
         L"WindowManagementEnabled",
         0xFFFFu,
         0LL,
         &value,
         &size) )
  {
    return 0;
  }
  result = 1;
  if ( value != 1 )
    return 0;
  return result;
}
