/*
 * XREFs of sub_1C006F890 @ 0x1C006F890
 * Callers:
 *     sub_1C006FD24 @ 0x1C006FD24 (sub_1C006FD24.c)
 * Callees:
 *     sub_1C00462E0 @ 0x1C00462E0 (sub_1C00462E0.c)
 *     sub_1C004D264 @ 0x1C004D264 (sub_1C004D264.c)
 */

__int64 sub_1C006F890()
{
  ULONG ActiveProcessorCount; // ebx
  int *v2; // rcx
  __int64 v3; // [rsp+50h] [rbp+18h] BYREF
  __int64 v4; // [rsp+58h] [rbp+20h] BYREF
  PVOID P; // [rsp+60h] [rbp+28h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+30h] BYREF

  P = 0LL;
  LODWORD(v3) = 0;
  Handle = 0LL;
  if ( !sub_1C004D264(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, (NTSTATUS *)&v4) )
    return 3221225473LL;
  if ( (int)sub_1C00462E0(L"HackFlags", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, (char **)&P, (ULONG *)&v3) >= 0 )
  {
    if ( (_DWORD)v3 == 4 )
      dword_1C0034400 |= *(_DWORD *)P;
    ExFreePoolWithTag(P, 0x42696350u);
    P = 0LL;
  }
  dword_1C0034400 &= ~0x400000u;
  if ( (int)sub_1C00462E0(
              L"AsyncStartOverride",
              (const WCHAR *)L"Control\\PnP\\PCI",
              Handle,
              4,
              (char **)&P,
              (ULONG *)&v3) >= 0 )
  {
    if ( (_DWORD)v3 == 4 && *(_DWORD *)P )
      dword_1C0034400 &= ~0x400000u;
    ExFreePoolWithTag(P, 0x42696350u);
    P = 0LL;
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( (int)sub_1C00462E0(L"WHEARecordCount", (const WCHAR *)L"Control\\PnP\\PCI", Handle, 4, (char **)&P, (ULONG *)&v3) >= 0 )
  {
    v2 = (int *)P;
    if ( (_DWORD)v3 == 4 )
    {
      if ( *(_DWORD *)P <= ActiveProcessorCount )
      {
        if ( !*(_DWORD *)P )
          *(_DWORD *)P = 1;
      }
      else
      {
        *(_DWORD *)P = ActiveProcessorCount;
      }
      dword_1C0034424 = *v2;
    }
    ExFreePoolWithTag(v2, 0x42696350u);
  }
  dword_1C0034778 = 0;
  if ( Handle )
    ZwClose(Handle);
  return 0LL;
}
