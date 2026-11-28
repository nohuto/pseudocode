/*
 * XREFs of EncodeCommonRelativePath @ 0x180053CC8
 * Callers:
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x180053AB8 (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 * Callees:
 *     EncodeRelativePath @ 0x180053D94 (EncodeRelativePath.c)
 *     _Init_thread_footer @ 0x1800DF50C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800DF578 (_Init_thread_header.c)
 */

__int64 __fastcall EncodeCommonRelativePath(int a1, __int64 a2, __int64 a3)
{
  if ( __TSS0__1__EncodeCommonRelativePath__9_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                + (unsigned int)tls_index)
                                                              + 4LL) )
  {
    Init_thread_header(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
    if ( __TSS0__1__EncodeCommonRelativePath__9_4HA == -1 )
    {
      `EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode = FOLDERID_ProgramFilesX86;
      xmmword_1805FB280 = (__int128)FOLDERID_ProgramFilesX64;
      xmmword_1805FB290 = (__int128)FOLDERID_SystemX86;
      xmmword_1805FB2A0 = (__int128)FOLDERID_System;
      xmmword_1805FB2B0 = (__int128)FOLDERID_Windows;
      Init_thread_footer(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
    }
  }
  return EncodeRelativePath(
           a1,
           260,
           (unsigned int)&`EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode,
           5,
           a3);
}
