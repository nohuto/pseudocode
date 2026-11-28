/*
 * XREFs of ??0Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006B830
 * Callers:
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18006B618 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 * Callees:
 *     ??0CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800036D0 (--0CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Stats::Stats(
        Microsoft::Diagnostics::AsimovUploadWorkItem::Stats *this)
{
  __int64 v1; // rdx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  Microsoft::Diagnostics::CustomRequestFieldData::CustomRequestFieldData((Microsoft::Diagnostics::AsimovUploadWorkItem::Stats *)((char *)this + 24));
  return v1;
}
