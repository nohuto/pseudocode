/*
 * XREFs of ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FFA58
 * Callers:
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800FF374 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FF4A0 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x180054040 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 */

void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this)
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
  while ( *((_QWORD *)this + 44) )
  {
    v2 = *((_QWORD *)this + 43);
    v3 = *((_QWORD *)this + 40);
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
    *((_QWORD *)this + 44) = v7 - 1;
    if ( v7 == 1 )
      *((_QWORD *)this + 43) = 0LL;
    else
      ++*((_QWORD *)this + 43);
  }
}
