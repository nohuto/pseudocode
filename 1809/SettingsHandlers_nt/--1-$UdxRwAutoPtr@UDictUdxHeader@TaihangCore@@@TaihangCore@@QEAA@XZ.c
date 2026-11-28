/*
 * XREFs of ??1?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@XZ @ 0x180254210
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180254304 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     _TaihangCore::DictUdx::AddWord_::_1_::dtor$0 @ 0x1802543C2 (_TaihangCore--DictUdx--AddWord_--_1_--dtor$0.c)
 *     ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x1802549EC (-DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ.c)
 *     _TaihangCore::DictUdx::DeleteAll_::_1_::dtor$0 @ 0x180254B47 (_TaihangCore--DictUdx--DeleteAll_--_1_--dtor$0.c)
 *     _TaihangCore::DictUdx::LoadDataFromFile_::_1_::dtor$1 @ 0x1802551BD (_TaihangCore--DictUdx--LoadDataFromFile_--_1_--dtor$1.c)
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x180255740 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 *     _TaihangCore::DictUdx::Save_::_1_::dtor$0 @ 0x180255840 (_TaihangCore--DictUdx--Save_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::~UdxRwAutoPtr<TaihangCore::DictUdxHeader>(
        const void **a1)
{
  const void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return UnmapViewOfFile(v1);
  return result;
}
