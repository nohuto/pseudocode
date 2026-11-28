/*
 * XREFs of ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x18001BF84
 * Callers:
 *     ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x1800796A0 (-s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x18001C26C (--$_InsertImpl@U-$pair@KPEAVCTrackedProcess@@@utl@@@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProce.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBamThrottleSettings::AddProcess(
        CBamThrottleSettings *this,
        unsigned int ProcessId,
        int InFocus,
        int Minimized)
{
  utl::unordered_map<unsigned long,CTrackedProcess *,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> > > *p_Processes; // r14
  unsigned __int64 v7; // rdx
  utl::_HashBucket<utl::pair<unsigned long const ,CTrackedProcess *> > *v8; // rcx
  utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *FirstPtr; // rax
  CTrackedProcess *second; // rdi
  __int64 v11; // rax
  int Visible; // eax
  utl::integral_constant<bool,0> v13; // r8
  BOOL v14; // ecx
  int v15; // eax
  HRESULT hr; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-CCh] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  CTrackedProcess *Process; // [rsp+40h] [rbp-C0h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  utl::pair<unsigned long,CTrackedProcess *> __formal; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h]
  utl::unordered_map<unsigned long,CTrackedProcess *,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const ,CTrackedProcess *> > > *v23; // [rsp+70h] [rbp-90h]
  utl::pair<utl::_DlistIt<utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> >,utl::pair<unsigned long const ,CTrackedProcess *> >,bool> result; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+90h] [rbp-70h] BYREF
  int v26; // [rsp+150h] [rbp+50h] BYREF
  int v27; // [rsp+158h] [rbp+58h] BYREF

  v27 = Minimized;
  v26 = InFocus;
  v22 = -2LL;
  p_Processes = &this->_Processes;
  if ( this->_Processes._MyBuckets )
  {
    v7 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * ProcessId) ^ ((0xFF51AFD7ED558CCDuLL * ProcessId) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * ProcessId) ^ ((0xFF51AFD7ED558CCDuLL * ProcessId) >> 33))) >> 33);
    v8 = &this->_Processes._MyBuckets[v7 & ((8LL << this->_Processes._MyTableSize) - 1)];
    FirstPtr = v8->_FirstPtr;
    if ( v8->_FirstPtr )
    {
      while ( FirstPtr != v8->_LastPtr->_MyDnext )
      {
        if ( FirstPtr->_MyMixedHash >= v7 )
        {
          if ( FirstPtr->_MyMixedHash > v7 )
            break;
          if ( ProcessId == FirstPtr->_MyVal.first )
            goto LABEL_7;
        }
        FirstPtr = FirstPtr->_MyDnext;
      }
    }
  }
  FirstPtr = (utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *)p_Processes;
LABEL_7:
  v23 = p_Processes;
  if ( FirstPtr != (utl::_HashNode<utl::pair<unsigned long const ,CTrackedProcess *> > *)p_Processes )
  {
    second = FirstPtr->_MyVal.second;
    Process = second;
    if ( !this->_MaximizedWindowAlreadyEnumerated )
    {
      if ( Minimized )
      {
LABEL_31:
        second->_Minimized = 1;
LABEL_12:
        if ( v26 )
          second->_InFocus = 1;
        goto LABEL_14;
      }
      second->_Visible = 1;
      Minimized = v27;
    }
    if ( !Minimized )
      goto LABEL_12;
    goto LABEL_31;
  }
  second = (CTrackedProcess *)operator new(0x10uLL, &std::nothrow);
  if ( second )
  {
    v14 = !this->_MaximizedWindowAlreadyEnumerated && !v27;
    v15 = v26;
    second->_Minimized = v27;
    second->_Visible = v14;
    second->_InFocus = v15;
  }
  else
  {
    second = 0LL;
  }
  Process = second;
  if ( second )
  {
    __formal.first = ProcessId;
    __formal.second = second;
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertImpl<utl::pair<unsigned long,CTrackedProcess *>>(
      p_Processes,
      &result,
      v13,
      0LL,
      &__formal);
    if ( result.first._MyNodePtr )
    {
LABEL_14:
      v11 = 0LL;
      goto LABEL_15;
    }
  }
  v11 = 2147942414LL;
LABEL_15:
  hr = v11;
  if ( TlgBampShellTraceLoggingHandleProv.LevelPlus1 > 5 )
  {
    v17 = ProcessId;
    _TlgData[2].Ptr = (unsigned __int64)&v17;
    _TlgData[2].Size = 4;
    _TlgData[2].Reserved = 0;
    _TlgData[3].Ptr = (unsigned __int64)&v26;
    _TlgData[3].Size = 4;
    _TlgData[3].Reserved = 0;
    _TlgData[4].Ptr = (unsigned __int64)&v27;
    _TlgData[4].Size = 4;
    _TlgData[4].Reserved = 0;
    if ( second )
      Visible = second->_Visible;
    else
      Visible = 0;
    v18 = Visible;
    _TlgData[5].Ptr = (unsigned __int64)&v18;
    _TlgData[5].Size = 4;
    _TlgData[5].Reserved = 0;
    _TlgData[6].Ptr = (unsigned __int64)&hr;
    _TlgData[6].Size = 4;
    _TlgData[6].Reserved = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)&TlgEvent_112._TlgLevel;
    EventDescriptor.Keyword = 0LL;
    _TlgData[0].Ptr = (unsigned __int64)TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    _TlgData[0].Size = *TlgBampShellTraceLoggingHandleProv.ProviderMetadataPtr;
    _TlgData[0].Reserved = 2;
    _TlgData[1].Ptr = (unsigned __int64)&TlgEvent_112._TlgEvtMetaSize;
    _TlgData[1].Size = 58;
    _TlgData[1].Reserved = 1;
    LODWORD(Process) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(TlgBampShellTraceLoggingHandleProv.RegHandle, &EventDescriptor, 0LL, 0LL, 7u, _TlgData);
    return (unsigned int)hr;
  }
  return v11;
}
