/*
 * XREFs of sub_1C0030478 @ 0x1C0030478
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002FFC0 (HidRegisterMinidriver.c)
 * Callees:
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C001344C @ 0x1C001344C (sub_1C001344C.c)
 *     sub_1C00138CC @ 0x1C00138CC (sub_1C00138CC.c)
 */

void __fastcall sub_1C0030478(__int64 a1)
{
  NTSTATUS v2; // eax
  int v3; // edx
  ULONG v4; // edi
  __m128 *PoolWithTag; // rax
  unsigned int *v6; // rbx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG Length; // [rsp+A0h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+A8h] [rbp+38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 3, 10, (__int64)&unk_1C001E658);
  KeyHandle = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)(a1 + 8);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes);
  if ( v2 < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      LOBYTE(v3) = 2;
      sub_1C001344C(qword_1C00253A8, v3, 3, 11, (__int64)&unk_1C001E658, v2);
    }
    sub_1C00138CC();
  }
  else
  {
    *(_QWORD *)&DestinationString.Length = 0LL;
    DestinationString.Buffer = 0LL;
    RtlInitUnicodeString(&DestinationString, L"FastResumeDisable");
    Length = DestinationString.MaximumLength + 28;
    v4 = Length;
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag(PagedPool, Length, 0x43646948u);
    v6 = (unsigned int *)PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C00104C0(PoolWithTag, 0, v4);
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValueFullInformation, v6, Length, &Length) >= 0
        && v6[3] == 4 )
      {
        *(_BYTE *)(a1 + 297) = *(unsigned int *)((char *)v6 + v6[2]) != 0;
      }
      ExFreePoolWithTag(v6, 0);
    }
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 3, 12, (__int64)&unk_1C001E658);
  }
}
