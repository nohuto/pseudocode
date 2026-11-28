/*
 * XREFs of ?IsDataValid@DictUdx@TaihangCore@@IEAA_NXZ @ 0x180254E00
 * Callers:
 *     ?AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z @ 0x180254218 (-AddWord@DictUdx@TaihangCore@@QEAA_NPEBUUDXENTRY@2@@Z.c)
 *     ?AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z @ 0x180254484 (-AddWordWorker@DictUdx@TaihangCore@@IEAAPEAUUDXENTRY@2@PEBU32@@Z.c)
 *     ?Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z @ 0x180254680 (-Begin@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@HPEAG@Z.c)
 *     ?DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ @ 0x1802548B8 (-DeleteAll@DictUdx@TaihangCore@@QEAA_NXZ.c)
 *     ?Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z @ 0x180255080 (-Next@DictUdx@TaihangCore@@UEAA_NPEAUDictIterator@2@@Z.c)
 * Callees:
 *     TaihangCore::UdxCheckFileHeader @ 0x180255754 (TaihangCore--UdxCheckFileHeader.c)
 */

bool __fastcall TaihangCore::DictUdx::IsDataValid(TaihangCore::DictUdx *this)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *((_QWORD *)this + 1);
  result = 0;
  if ( !*((_BYTE *)this + 563) )
    return TaihangCore::UdxCheckFileHeader(*((_QWORD *)this + 1));
  if ( *(_DWORD *)(v1 + 12) <= 0x4E20u )
    return *(_DWORD *)(v1 + 16) <= 0x800u;
  return result;
}
