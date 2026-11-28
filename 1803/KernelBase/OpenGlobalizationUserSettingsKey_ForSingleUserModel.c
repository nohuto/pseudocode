/*
 * XREFs of OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x1800BB400
 * Callers:
 *     OpenGlobalizationUserSettingsKey @ 0x180038880 (OpenGlobalizationUserSettingsKey.c)
 * Callees:
 *     OpenOrCreateKeyWithFlags @ 0x1800BB5C0 (OpenOrCreateKeyWithFlags.c)
 */

__int64 __fastcall OpenGlobalizationUserSettingsKey_ForSingleUserModel(
        ACCESS_MASK DesiredAccess,
        __int64 a2,
        _UNICODE_STRING *a3,
        HANDLE *a4)
{
  int v7; // esi
  NTSTATUS v8; // eax
  WCHAR *Heap; // rbx
  ULONG ResultLength; // [rsp+30h] [rbp-40h] BYREF
  ULONG v12; // [rsp+34h] [rbp-3Ch] BYREF
  void *v13; // [rsp+38h] [rbp-38h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  _UNICODE_STRING ValueName; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING v16; // [rsp+60h] [rbp-10h] BYREF

  v12 = 0;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CommonGlobUserSettings\\");
  v7 = OpenOrCreateKeyWithFlags(DesiredAccess, &v12);
  if ( v7 >= 0 )
  {
    if ( a3 )
      RtlInitUnicodeString(a3, DestinationString.Buffer);
    if ( v12 == 2 )
    {
      v13 = 0LL;
      ResultLength = 0;
      RtlInitUnicodeString(&ValueName, L"RedirectedKey");
      v8 = ZwQueryValueKey(*a4, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
      if ( ResultLength && (v8 == -1073741789 || v8 == -2147483643) )
      {
        v7 = 0;
        Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
        if ( Heap )
        {
          if ( ZwQueryValueKey(*a4, &ValueName, KeyValuePartialInformation, Heap, ResultLength, &ResultLength) >= 0
            && *((_DWORD *)Heap + 1) == 1 )
          {
            RtlInitUnicodeString(&v16, Heap + 6);
            if ( (int)OpenOrCreateKeyWithFlags(DesiredAccess, &v12) >= 0 )
            {
              ZwClose(*a4);
              *a4 = v13;
              if ( a3 )
                RtlInitUnicodeString(a3, L"RedirectedKey");
            }
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)v7;
}
