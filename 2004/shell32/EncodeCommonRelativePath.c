/*
 * XREFs of EncodeCommonRelativePath @ 0x1800497CC
 * Callers:
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x1800496EC (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 * Callees:
 *     EncodeRelativePath @ 0x1800498A4 (EncodeRelativePath.c)
 *     _Init_thread_footer @ 0x180112268 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801122D0 (_Init_thread_header.c)
 */

__int64 __fastcall EncodeCommonRelativePath(unsigned __int16 *a1, __int64 a2, const WCHAR *a3)
{
  if ( __TSS0__1__EncodeCommonRelativePath__9_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                + (unsigned int)tls_index)
                                                              + 4LL) )
  {
    Init_thread_header(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
    if ( __TSS0__1__EncodeCommonRelativePath__9_4HA == -1 )
    {
      `EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode = FOLDERID_ProgramFilesX86;
      xmmword_1806D7560 = (__int128)FOLDERID_ProgramFilesX64;
      xmmword_1806D7570 = (__int128)FOLDERID_SystemX86;
      xmmword_1806D7580 = (__int128)FOLDERID_System;
      xmmword_1806D7590 = (__int128)FOLDERID_Windows;
      Init_thread_footer(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
    }
  }
  return EncodeRelativePath(a1, 0x104uLL, a3);
}
