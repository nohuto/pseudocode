/*
 * XREFs of ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x18002D4EC
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18002D05C (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDefView::_EnsureCollectionSink(CDefView *this, unsigned __int64 a2)
{
  unsigned int v2; // edi
  _QWORD *v4; // rbx
  __int64 v5; // rax

  v2 = 0;
  if ( !*((_QWORD *)this + 155) )
  {
    v4 = DirectUI::HAllocAndZero((DirectUI *)0x30, a2);
    if ( v4 )
    {
      v5 = *((_QWORD *)this + 79);
      *v4 = &CDefViewSink::`vftable'{for `ICollectionEventSink'};
      v4[1] = &CDefViewSink::`vftable'{for `IEventNotificationCallback'};
      *((_DWORD *)v4 + 4) = 1;
      v4[3] = v5;
      v4[4] = this;
      *((_DWORD *)v4 + 10) = GetCurrentThreadId();
    }
    else
    {
      v4 = 0LL;
    }
    *((_QWORD *)this + 155) = v4;
    return v4 == 0LL ? 0x8007000E : 0;
  }
  return v2;
}
