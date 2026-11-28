/*
 * XREFs of sub_1C0066930 @ 0x1C0066930
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C001A1B0 @ 0x1C001A1B0 (sub_1C001A1B0.c)
 *     sub_1C001AB38 @ 0x1C001AB38 (sub_1C001AB38.c)
 *     sub_1C001C140 @ 0x1C001C140 (sub_1C001C140.c)
 *     sub_1C00270D8 @ 0x1C00270D8 (sub_1C00270D8.c)
 *     sub_1C0027148 @ 0x1C0027148 (sub_1C0027148.c)
 *     sub_1C0060794 @ 0x1C0060794 (sub_1C0060794.c)
 *     sub_1C0061908 @ 0x1C0061908 (sub_1C0061908.c)
 *     sub_1C0066B00 @ 0x1C0066B00 (sub_1C0066B00.c)
 *     sub_1C0066B70 @ 0x1C0066B70 (sub_1C0066B70.c)
 *     sub_1C006A2C0 @ 0x1C006A2C0 (sub_1C006A2C0.c)
 */

__int64 __fastcall sub_1C0066930(__int64 a1)
{
  void **v2; // rax
  void *v3; // rbx
  void (__fastcall *v4)(__int64, _QWORD); // rax
  void (__fastcall *v5)(__int64, _QWORD); // rax

  if ( NotificationEntry )
  {
    IoUnregisterPlugPlayNotificationEx(NotificationEntry);
    NotificationEntry = 0LL;
  }
  sub_1C001AB38();
  if ( qword_1C00346E0 )
    ExUnregisterCallback(qword_1C00346E0);
  if ( CallbackObject )
    ObfDereferenceObject(CallbackObject);
  if ( byte_1C0035C10 )
  {
    IoUnregisterPlugPlayNotification(qword_1C0035C08);
    byte_1C0035C10 = 0;
  }
  v2 = (void **)qword_1C0035900;
  if ( qword_1C0035900 )
  {
    do
    {
      v3 = *v2;
      ExFreePoolWithTag(v2, 0x42696350u);
      qword_1C0035900 = v3;
      v2 = (void **)v3;
    }
    while ( v3 );
  }
  RtlFreeRangeList(&RangeList);
  RtlFreeRangeList(&stru_1C0035960);
  RtlFreeUnicodeString(&DestinationString);
  if ( qword_1C00346F8 )
    ExFreePoolWithTag(qword_1C00346F8, 0x42696350u);
  if ( Address )
    ExFreePoolWithTag(Address, 0x42696350u);
  if ( qword_1C0034788 )
    ExFreePoolWithTag(qword_1C0034788, 0x42696350u);
  if ( qword_1C0034790 )
    EmProviderDeregister();
  sub_1C0066B00();
  v4 = (void (__fastcall *)(__int64, _QWORD))qword_1C0035C00;
  qword_1C0035C00 = 0LL;
  HalPrivateDispatchTable[8] = v4;
  v5 = (void (__fastcall *)(__int64, _QWORD))qword_1C0035BF0;
  qword_1C0035BF0 = 0LL;
  HalPrivateDispatchTable[7] = v5;
  sub_1C0027148();
  sub_1C0061908();
  sub_1C006A2C0();
  sub_1C00270D8();
  sub_1C0060794();
  sub_1C001C140();
  sub_1C001A1B0();
  return sub_1C0066B70(a1);
}
