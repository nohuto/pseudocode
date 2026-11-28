/*
 * XREFs of ?GetName@CConfirmationCommandBase@@UEAAJPEAPEAG@Z @ 0x1803B4860
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015FCC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CConfirmationCommandBase::GetName(
        CConfirmationCommandBase *this,
        unsigned __int16 **a2,
        unsigned __int16 a3)
{
  void *v4; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           *((unsigned int *)this + 3),
           a3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v4,
           (char *)a2);
}
