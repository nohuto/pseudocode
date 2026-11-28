/*
 * XREFs of sub_1C006FF3C @ 0x1C006FF3C
 * Callers:
 *     sub_1C006FE94 @ 0x1C006FE94 (sub_1C006FE94.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C006FF3C()
{
  NTSTATUS v0; // ebx
  _UNICODE_STRING v2; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v2 = 0LL;
  RtlInitUnicodeString(&v2, L"\\Callback\\IoExternalDmaUnblock");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &v2;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v0 = ExCreateCallback((PCALLBACK_OBJECT *)&qword_1C0034848, &ObjectAttributes, 0, 0);
  if ( v0 >= 0 )
  {
    CallbackRegistration = ExRegisterCallback((PCALLBACK_OBJECT)qword_1C0034848, (PCALLBACK_FUNCTION)sub_1C003E970, 0LL);
    if ( !CallbackRegistration )
      return (unsigned int)-1073741823;
  }
  return (unsigned int)v0;
}
