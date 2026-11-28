/*
 * XREFs of ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x1800AC830
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800AC720 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18005FFD4 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1800AC9AC (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 */

void __fastcall wil::SetLastError(wil *this, const struct wil::FailureInfo *a2)
{
  DWORD CurrentThreadId; // eax
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v5; // rbx
  _WORD *v6; // rcx
  int v7; // edi
  _DWORD *v8; // rdx
  _DWORD *v9; // rcx
  volatile signed __int32 *v10; // rax
  HANDLE ProcessHeap; // rax
  _WORD *v12; // rax
  _WORD *v13; // rax

  CurrentThreadId = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
  {
    if ( _InterlockedIncrement(&`wil::SetLastError'::`5'::depth) < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0LL);
      v5 = ThreadLocalDataCache;
      if ( ThreadLocalDataCache )
      {
        v6 = (_WORD *)*((_QWORD *)ThreadLocalDataCache + 3);
        v7 = *((_DWORD *)ThreadLocalDataCache + 4);
        if ( v6 )
          goto LABEL_24;
        if ( v7 )
        {
          ProcessHeap = GetProcessHeap();
          v12 = HeapAlloc(ProcessHeap, 8u, 0x190uLL);
          *((_QWORD *)v5 + 3) = v12;
          v6 = v12;
          if ( v12 )
          {
            v13 = v12 + 200;
            *((_DWORD *)v5 + 8) = 5;
            if ( v6 != v13 )
            {
              do
              {
                *v6 = 80;
                v6 += 40;
              }
              while ( v6 != v13 );
              v6 = (_WORD *)*((_QWORD *)v5 + 3);
            }
            if ( v6 )
            {
LABEL_24:
              if ( !v7 || (v8 = &v6[40 * *((unsigned __int16 *)v5 + 16)], v6 == (_WORD *)v8) )
              {
LABEL_15:
                v10 = (volatile signed __int32 *)*((_QWORD *)v5 + 1);
                *((_WORD *)v5 + 17) = ((unsigned int)*((unsigned __int16 *)v5 + 17) + 1)
                                    % *((unsigned __int16 *)v5 + 16);
                wil::details_abi::ThreadLocalFailureInfo::Set(
                  (wil::details_abi::ThreadLocalFailureInfo *)(*((_QWORD *)v5 + 3)
                                                             + 80LL * *((unsigned __int16 *)v5 + 17)),
                  this,
                  _InterlockedIncrement(v10));
              }
              else
              {
                v9 = v6 + 4;
                while ( *(v9 - 1) <= *((_DWORD *)v5 + 4) || *v9 != *((_DWORD *)this + 1) )
                {
                  v9 += 20;
                  if ( v9 - 2 == v8 )
                    goto LABEL_15;
                }
              }
            }
          }
        }
      }
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}
