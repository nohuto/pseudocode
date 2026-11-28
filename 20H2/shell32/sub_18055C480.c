/*
 * XREFs of sub_18055C480 @ 0x18055C480
 * Callers:
 *     sub_18013AB40 @ 0x18013AB40 (sub_18013AB40.c)
 *     sub_18013AB50 @ 0x18013AB50 (sub_18013AB50.c)
 *     sub_18013AB60 @ 0x18013AB60 (sub_18013AB60.c)
 *     sub_18013AB70 @ 0x18013AB70 (sub_18013AB70.c)
 *     sub_18013AB80 @ 0x18013AB80 (sub_18013AB80.c)
 *     sub_18013AB90 @ 0x18013AB90 (sub_18013AB90.c)
 *     sub_18013ABA0 @ 0x18013ABA0 (sub_18013ABA0.c)
 *     sub_18013ABB0 @ 0x18013ABB0 (sub_18013ABB0.c)
 *     sub_18013ABC0 @ 0x18013ABC0 (sub_18013ABC0.c)
 *     sub_18013ABD0 @ 0x18013ABD0 (sub_18013ABD0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18055C480(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.LaunchActivatedEventArgs", 0x3Cu, a2);
}
