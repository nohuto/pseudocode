/*
 * XREFs of ?PurgeUploadTicksQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006D440
 * Callers:
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x18006D1E0 (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18006D520 (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x18006C228 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::PurgeUploadTicksQueue(
        Microsoft::Diagnostics::AsimovUploadQueue *this)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rsi
  __int64 v4; // r11
  unsigned __int64 v5; // rax
  unsigned __int64 *v6; // rax
  __int64 v7; // r9
  unsigned __int64 v8; // r10
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  GetTickCount64();
  while ( *((_QWORD *)this + 101) )
  {
    v2 = *((_QWORD *)this + 100);
    v3 = *((_QWORD *)this + 97);
    v10 = v2;
    v9 = v3;
    if ( *(_QWORD *)std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator*((__int64 **)&v9) <= 0x2255100uLL )
      break;
    v10 = v2;
    v9 = 0LL;
    v5 = 0LL;
    if ( v4 )
      v5 = v3;
    *(_QWORD *)&v9 = v5;
    v6 = (unsigned __int64 *)std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator*((__int64 **)&v9);
    if ( *v6 >= v8 )
      break;
    *((_QWORD *)this + 101) = v7 - 1;
    if ( v7 == 1 )
      *((_QWORD *)this + 100) = 0LL;
    else
      ++*((_QWORD *)this + 100);
  }
}
