/*
 * XREFs of ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x1803D60AC
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1803D8664 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001E5A0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@W4PROPDESC_FORMAT_FLAGS@@PEAPEAG@Z @ 0x1803D9A10 (-_ConvertPropVariantToString@CIndividualConflictFastDataHelper@@AEBAJAEBU_tagpropertykey@@AEBUta.c)
 *     ?_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@AEBA?AW4PROPDESC_FORMAT_FLAGS@@XZ @ 0x1803DA150 (-_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@AEBA-AW4PROPDESC_FORMAT_FLAGS@@X.c)
 */

__int64 __fastcall CIndividualConflictFastDataHelper::GetDestDateModifiedOrDefaultAsString(
        CIndividualConflictFastDataHelper *this,
        unsigned __int16 **a2)
{
  LARGE_INTEGER *v3; // rdx
  enum PROPDESC_FORMAT_FLAGS DateModifiedFormatFlags; // eax
  unsigned __int16 **v7; // [rsp+20h] [rbp-38h]
  struct tagPROPVARIANT v8; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = (LARGE_INTEGER *)*((_QWORD *)this + 1);
  if ( !(v3[5].LowPart + ((unsigned __int64)(unsigned int)v3[5].HighPart << 32)) )
    return TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             33195LL,
             0,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v7,
             (char *)a2);
  v8.vt = 64;
  v8.hVal = v3[5];
  DateModifiedFormatFlags = CIndividualConflictFastDataHelper::_GetDateModifiedFormatFlags(this);
  return CIndividualConflictFastDataHelper::_ConvertPropVariantToString(
           this,
           &PKEY_DateModified,
           &v8,
           DateModifiedFormatFlags,
           a2);
}
