/*
 * XREFs of ??$_Eqrange@K@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x1801A2574
 * Callers:
 *     ??$_Eqrange@K@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@1@AEBK@Z @ 0x1801A2480 (--$_Eqrange@K@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x18013EEF0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x1801431F0 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::_Eqrange<unsigned long>(
        const struct _GUID *a1,
        _QWORD *a2,
        unsigned __int64 *a3)
{
  const unsigned __int64 *v3; // r8
  __int64 *v5; // [rsp+20h] [rbp-D8h]
  __int64 *v6; // [rsp+20h] [rbp-D8h]
  __int64 *v8; // [rsp+30h] [rbp-C8h]
  __int64 *v9; // [rsp+48h] [rbp-B0h]
  __int64 *v10; // [rsp+58h] [rbp-A0h]
  __int64 *v11; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v12[11]; // [rsp+68h] [rbp-90h] BYREF

  v12[1] = a1;
  v12[2] = a1;
  v5 = *(__int64 **)(*(_QWORD *)&a1->Data1 + 8LL);
  v10 = *(__int64 **)&a1->Data1;
  v8 = *(__int64 **)&a1->Data1;
  while ( !*((_BYTE *)v5 + 25) )
  {
    v12[3] = a1;
    v12[4] = (char *)v5 + 28;
    if ( std::less<unsigned long>::operator()((__int64)a1, (_DWORD *)v5 + 7, a3) )
    {
      v5 = (__int64 *)v5[2];
    }
    else
    {
      if ( *((_BYTE *)v8 + 25) )
      {
        v12[5] = a1;
        v12[6] = (char *)v5 + 28;
        if ( std::less<unsigned long>::operator()((__int64)a1, a3, (_DWORD *)v5 + 7) )
          v8 = v5;
      }
      v10 = v5;
      v5 = (__int64 *)*v5;
    }
  }
  if ( *((_BYTE *)v8 + 25) )
    v9 = *(__int64 **)(*(_QWORD *)&a1->Data1 + 8LL);
  else
    v9 = (__int64 *)*v8;
  v6 = v9;
  while ( !*((_BYTE *)v6 + 25) )
  {
    v12[7] = a1;
    v12[8] = (char *)v6 + 28;
    if ( std::less<unsigned long>::operator()((__int64)a1, a3, (_DWORD *)v6 + 7) )
    {
      v8 = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
    }
  }
  v12[9] = a1;
  v11 = v10;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v11, a1, a3);
  v12[10] = a1;
  v12[0] = v8;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v12, a1, v3);
  *a2 = v11;
  a2[1] = v12[0];
  return a2;
}
