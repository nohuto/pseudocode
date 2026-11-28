/*
 * XREFs of ?GetTitle@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1803B67D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001120C (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::GetTitle(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  unsigned int v2; // r8d
  _UNKNOWN **v3; // r9
  unsigned int v4; // r10d
  __int64 v5; // rax
  void *v7; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v2 = 0;
  v3 = &off_1805AAEE0;
  v4 = -2147467259;
  while ( 1 )
  {
    v5 = *(_QWORD *)((char *)this + 20) - *(_QWORD *)*v3;
    if ( !v5 )
      v5 = *(_QWORD *)((char *)this + 28) - *((_QWORD *)*v3 + 1);
    if ( !v5 )
      break;
    ++v2;
    v3 += 7;
    if ( v2 >= 0x36 )
      return v4;
  }
  return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                         g_hinst,
                         *((unsigned int *)&off_1805AAEE0 + 14 * v2 + 3),
                         v2,
                         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                         v7,
                         (char *)a2);
}
