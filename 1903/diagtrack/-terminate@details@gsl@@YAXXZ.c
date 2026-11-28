/*
 * XREFs of ?terminate@details@gsl@@YAXXZ @ 0x18003BD90
 * Callers:
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017D3C (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18001FD58 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x180022C10 (-Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z @ 0x180022EB0 (-Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z.c)
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x18004EF0C (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 *     ??$narrow@K_K@gsl@@YAK_K@Z @ 0x180067434 (--$narrow@K_K@gsl@@YAK_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall __noreturn gsl::details::terminate(gsl::details *this)
{
  _o_terminate(this);
  JUMPOUT(0x18003BD9ALL);
}
