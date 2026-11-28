/*
 * XREFs of CreateLookasidePath @ 0x1800ED774
 * Callers:
 *     GetLookasidePathMachine @ 0x1800EDBC0 (GetLookasidePathMachine.c)
 *     GetLookasidePathUser @ 0x1800EDC18 (GetLookasidePathUser.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CreateLookasidePath(
        USHORT a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        unsigned __int16 a4,
        unsigned __int16 *a5,
        const UNICODE_STRING *a6,
        PUNICODE_STRING Destination)
{
  WCHAR *Heap; // rax
  NTSTATUS result; // eax
  unsigned __int16 v12; // ax
  UNICODE_STRING Source; // [rsp+20h] [rbp-18h] BYREF

  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  if ( !Heap )
    return -1073741670;
  Destination->Buffer = Heap;
  Destination->Length = 0;
  Destination->MaximumLength = a1;
  result = RtlAppendUnicodeStringToString(Destination, &lookasideKey);
  if ( result >= 0 )
  {
    result = RtlAppendUnicodeStringToString(Destination, a3);
    if ( result >= 0 )
    {
      v12 = *a5;
      if ( *a5 <= a4
        || (Source.Length = v12 - a4,
            Source.MaximumLength = v12 - a4,
            Source.Buffer = (PWCH)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)a4 >> 1)),
            result = RtlAppendUnicodeStringToString(Destination, &Source),
            result >= 0)
        && (result = RtlAppendUnicodeStringToString(Destination, &slash), result >= 0) )
      {
        result = RtlAppendUnicodeStringToString(Destination, a6);
        if ( result >= 0 )
        {
          Destination->Buffer[((unsigned __int64)Destination->MaximumLength >> 1) - 1] = 0;
          return 0;
        }
      }
    }
  }
  return result;
}
