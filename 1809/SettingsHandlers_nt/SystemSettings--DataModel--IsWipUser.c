/*
 * XREFs of SystemSettings::DataModel::IsWipUser @ 0x180051E7C
 * Callers:
 *     ?Invoke@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800512A0 (-Invoke@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051380 (-Invoke@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051470 (-Invoke@CCHTBopomofoIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051690 (-Invoke@CCHTChangjieIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800517F0 (-Invoke@CCHTQuickIME_ChangeImeVersion@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x180019744 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800197B4 (_Init_thread_header.c)
 *     _lambda_e2601294f80fc07755026b1598e291bf_::operator() @ 0x18004D48C (_lambda_e2601294f80fc07755026b1598e291bf_--operator().c)
 */

// Hidden C++ exception states: #wind=1
char SystemSettings::DataModel::IsWipUser()
{
  __int64 v1; // rcx

  if ( dword_1803EE584 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1803EE584);
    if ( dword_1803EE584 == -1 )
    {
      byte_1803EA228 = lambda_e2601294f80fc07755026b1598e291bf_::operator()(v1);
      Init_thread_footer(&dword_1803EE584);
    }
  }
  return byte_1803EA228;
}
