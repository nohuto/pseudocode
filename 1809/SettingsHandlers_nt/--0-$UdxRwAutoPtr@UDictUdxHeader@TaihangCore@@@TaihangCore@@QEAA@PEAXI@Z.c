/*
 * XREFs of ??0?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@PEAXI@Z @ 0x1802541C4
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180254304 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x1802549EC (-DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ.c)
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x180255008 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x180255740 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

LPVOID *__fastcall TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::UdxRwAutoPtr<TaihangCore::DictUdxHeader>(
        LPVOID *a1,
        void *a2)
{
  *a1 = 0LL;
  if ( a2 )
    *a1 = MapViewOfFile(a2, 2u, 0, 0, 0x145380uLL);
  return a1;
}
