/*
 * XREFs of ??1?$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18001F160
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$21 @ 0x180211797 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$21.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180211BA8 (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??_GUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18001FCE4 (--_GUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>::~unique_ptr<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>(
        Microsoft::Diagnostics::UtcDecoderHostApiWrapper **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::UtcDecoderHostApiWrapper::`scalar deleting destructor'(v2, a2);
  return result;
}
