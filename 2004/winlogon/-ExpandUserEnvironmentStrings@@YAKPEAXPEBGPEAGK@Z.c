/*
 * XREFs of ?ExpandUserEnvironmentStrings@@YAKPEAXPEBGPEAGK@Z @ 0x14007E984
 * Callers:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x1400296A0 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpandUserEnvironmentStrings(PWSTR Environment, const WCHAR *a2, WCHAR *a3, __int16 a4)
{
  NTSTATUS v7; // eax
  ULONG Length; // [rsp+20h] [rbp-38h] BYREF
  _UNICODE_STRING Destination; // [rsp+28h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-20h] BYREF

  if ( RtlInitUnicodeStringEx(&DestinationString, a2) >= 0
    && ((Destination.Length = 0,
         Length = 0,
         Destination.Buffer = a3,
         Destination.MaximumLength = 2 * a4,
         v7 = RtlExpandEnvironmentStrings_U(Environment, &DestinationString, &Destination, &Length),
         (int)(v7 + 0x80000000) < 0)
     || v7 == -1073741789) )
  {
    return Length;
  }
  else
  {
    return 0LL;
  }
}
