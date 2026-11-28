/*
 * XREFs of ?GetToolTip@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802376C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x180015FCC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CRibbonDeleteCommand::GetToolTip(
        CRibbonDeleteCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  unsigned int v3; // r9d
  int v4; // edx
  int v5; // edx
  __int64 v6; // rdx
  void *v8; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v3 = -2147418113;
  v4 = *((_DWORD *)this + 3);
  if ( !v4 )
  {
    v6 = 37393LL;
    return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                           g_hinst,
                           v6,
                           (unsigned __int16)a3,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                           v8,
                           (char *)a3);
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v6 = 37385LL;
    return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                           g_hinst,
                           v6,
                           (unsigned __int16)a3,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                           v8,
                           (char *)a3);
  }
  if ( v5 == 1 )
  {
    v6 = 37395LL;
    return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                           g_hinst,
                           v6,
                           (unsigned __int16)a3,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                           v8,
                           (char *)a3);
  }
  return v3;
}
