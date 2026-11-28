/*
 * XREFs of ?GetDiscoveringString@IndividualConflictsDialogHWNDElement@@QEAAPEBGXZ @ 0x1804436E8
 * Callers:
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z @ 0x180444BFC (-ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001120C (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 */

const unsigned __int16 *__fastcall IndividualConflictsDialogHWNDElement::GetDiscoveringString(
        IndividualConflictsDialogHWNDElement *this)
{
  char *v1; // rbx
  unsigned __int16 v2; // r8
  int v3; // eax
  HRESULT v4; // eax
  void *v6; // [rsp+20h] [rbp-18h]

  v1 = (char *)this + 472;
  if ( !*((_QWORD *)this + 59) )
  {
    CoTaskMemFree(0LL);
    v3 = TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           33191LL,
           v2,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v6,
           v1);
    if ( v3 < 0 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x29u,
          (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
          v3);
      }
      CoTaskMemFree(*(LPVOID *)v1);
      v4 = SHStrDupW(&pszStart, (LPWSTR *)v1);
      if ( v4 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x2Au,
            (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
            v4);
        }
        *(_QWORD *)v1 = 0LL;
      }
    }
  }
  return *(const unsigned __int16 **)v1;
}
