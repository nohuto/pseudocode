/*
 * XREFs of ?ResultLoggingCallbackUtc@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x180088460
 * Callers:
 *     <none>
 * Callees:
 *     ?LogError@BlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z @ 0x1800C92C0 (-LogError@BlackBox@Diagnostics@Microsoft@@QEAAXAEBUFailureInfo@wil@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ResultLoggingCallbackUtc(
        Microsoft::Diagnostics *this,
        const struct wil::FailureInfo *a2)
{
  const struct wil::FailureInfo *v3; // rdx

  Microsoft::Diagnostics::BlackBox::LogError((Microsoft::Diagnostics::BlackBox *)&xmmword_180385D80, this);
  Microsoft::Diagnostics::ResultLoggingCallbackBase((LPCSTR *)this, v3);
}
