/*
 * XREFs of EncodeCommonRelativePath @ 0x18008C6C0
 * Callers:
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x18008C5E0 (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 * Callees:
 *     EncodeRelativePath @ 0x18008C794 (EncodeRelativePath.c)
 *     _Init_thread_footer @ 0x180106240 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801062A8 (_Init_thread_header.c)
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
      xmmword_18067D6A0 = (__int128)FOLDERID_ProgramFilesX64;
      xmmword_18067D6B0 = (__int128)FOLDERID_SystemX86;
      xmmword_18067D6C0 = (__int128)FOLDERID_System;
      xmmword_18067D6D0 = (__int128)FOLDERID_Windows;
      Init_thread_footer(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
    }
  }
  return EncodeRelativePath(a1, 0x104uLL, a3);
}
