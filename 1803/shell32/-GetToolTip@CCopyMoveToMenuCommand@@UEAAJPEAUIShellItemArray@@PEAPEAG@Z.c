/*
 * XREFs of ?GetToolTip@CCopyMoveToMenuCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180425710
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001E5A0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CCopyMoveToMenuCommand::GetToolTip(
        CCopyMoveToMenuCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           30338 - (unsigned int)(*((_BYTE *)this + 12) != 0),
           (unsigned __int16)a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v4,
           (char *)a3);
}
