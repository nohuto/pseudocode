/*
 * XREFs of ??1?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@XZ @ 0x180254158
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180254218 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     _TaihangCore::DictUdx::AddWord_::_1_::dtor$0 @ 0x1802542D6 (_TaihangCore--DictUdx--AddWord_--_1_--dtor$0.c)
 *     ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x1802548B8 (-DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ.c)
 *     _TaihangCore::DictUdx::DeleteAll_::_1_::dtor$0 @ 0x180254A07 (_TaihangCore--DictUdx--DeleteAll_--_1_--dtor$0.c)
 *     _TaihangCore::DictUdx::LoadDataFromFile_::_1_::dtor$1 @ 0x180255068 (_TaihangCore--DictUdx--LoadDataFromFile_--_1_--dtor$1.c)
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x1802555A0 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 *     _TaihangCore::DictUdx::Save_::_1_::dtor$0 @ 0x1802556A0 (_TaihangCore--DictUdx--Save_--_1_--dtor$0.c)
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
