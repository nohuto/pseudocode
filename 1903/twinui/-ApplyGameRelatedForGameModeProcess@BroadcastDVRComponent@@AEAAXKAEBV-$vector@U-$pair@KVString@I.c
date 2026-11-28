/*
 * XREFs of ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18017F650
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180180A3C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z @ 0x18017F7C4 (-ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess(
        BroadcastDVRComponent *this,
        __int64 gameModeProcessId,
        const std::vector<std::pair<unsigned long,Windows::Internal::String>> *processList)
{
  unsigned int v4; // r13d
  IIsGameManager *ptr; // rcx
  bool v6; // bl
  KnownGameList::GMRelatedProcess *value; // rcx
  unsigned int v8; // r15d
  __int64 v9; // rdi
  unsigned int v10; // r14d
  __int64 v11; // rdi
  KnownGameList::GMRelatedProcess *v12; // rbx
  const wchar_t *StringRawBuffer; // rax
  KnownGameList::GMRelatedProcess *v14; // rcx
  KnownGameList::GMRelatedProcess *v15; // [rsp+40h] [rbp-10h] BYREF
  char v16; // [rsp+48h] [rbp-8h]
  unsigned int countOfRelated; // [rsp+90h] [rbp+40h] BYREF
  wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > relatedProcesses; // [rsp+A8h] [rbp+58h]

  v4 = gameModeProcessId;
  relatedProcesses.__ptr_.__value_ = 0LL;
  ptr = this->_spIsGameManager.ptr_;
  v15 = 0LL;
  v16 = 1;
  v6 = ptr->GetGameRelated(ptr, gameModeProcessId, &countOfRelated, &v15) < 0;
  if ( v16 )
  {
    value = relatedProcesses.__ptr_.__value_;
    relatedProcesses.__ptr_.__value_ = v15;
    if ( value )
      CoTaskMemFree(value);
  }
  if ( !v6 )
  {
    v8 = 0;
    if ( processList->_Mylast - processList->_Myfirst )
    {
      v9 = 0LL;
      do
      {
        v10 = 0;
        if ( countOfRelated )
        {
          v11 = v9;
          while ( 1 )
          {
            v12 = &relatedProcesses.__ptr_.__value_[v10];
            StringRawBuffer = WindowsGetStringRawBuffer(processList->_Myfirst[v11].second._hstring, 0LL);
            if ( !_wcsicmp(StringRawBuffer, v12->ExeName) )
              break;
            if ( ++v10 >= countOfRelated )
              goto LABEL_13;
          }
          BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess(
            (BroadcastDVRComponent *)(62LL * v10),
            processList->_Myfirst[v11].first,
            relatedProcesses.__ptr_.__value_[v10].Flags,
            v4);
        }
LABEL_13:
        v9 = ++v8;
      }
      while ( v8 < (unsigned __int64)(processList->_Mylast - processList->_Myfirst) );
    }
  }
  v14 = relatedProcesses.__ptr_.__value_;
  relatedProcesses.__ptr_.__value_ = 0LL;
  if ( v14 )
    CoTaskMemFree(v14);
}
