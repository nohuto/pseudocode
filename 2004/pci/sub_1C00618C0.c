/*
 * XREFs of sub_1C00618C0 @ 0x1C00618C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C00618C0(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  if ( ControlCode == 2 && (dword_1C0034400 & 0x40) != 0 )
    EtwWrite(qword_1C00347B8, &EventDescriptor, 0LL, 0, 0LL);
}
