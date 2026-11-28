/*
 * XREFs of ?get_Verb@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180147530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18013C5E8 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 */

HRESULT __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::get_Verb(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
        HSTRING__ **phstrVerb)
{
  HSTRING *v3; // rax
  Windows::Internal::StringReference v5; // [rsp+20h] [rbp-38h] BYREF

  Windows::Internal::StringReference::StringReference(
    &v5,
    (const wchar_t (*)[43])L"Windows.AppointmentsProvider.ShowTimeFrame");
  return WindowsDuplicateString(*v3, phstrVerb);
}
