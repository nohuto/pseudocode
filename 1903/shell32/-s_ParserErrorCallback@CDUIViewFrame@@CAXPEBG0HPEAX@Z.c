/*
 * XREFs of ?s_ParserErrorCallback@CDUIViewFrame@@CAXPEBG0HPEAX@Z @ 0x1800B0120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDUIViewFrame::s_ParserErrorCallback(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        void *a4)
{
  StrCmpICW(L"ViewLayout", a2);
}
