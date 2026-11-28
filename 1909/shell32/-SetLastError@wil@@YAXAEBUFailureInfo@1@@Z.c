/*
 * XREFs of ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x18003F1D4
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x18003F1B0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18008BAF8 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1801994E0 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 */

void __fastcall wil::SetLastError(wil *this, const struct wil::FailureInfo *a2)
{
  DWORD CurrentThreadId; // eax
  bool v4; // dl
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v6; // rbx
  _WORD *v7; // rcx
  int v8; // edi
  HANDLE ProcessHeap; // rax
  _WORD *v10; // rax
  _WORD *v11; // rax
  _DWORD *v12; // rdx
  _DWORD *v13; // rcx
  volatile signed __int32 *v14; // rax

  CurrentThreadId = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
  {
    if ( _InterlockedIncrement(&`wil::SetLastError'::`5'::depth) < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(0LL, v4);
      v6 = ThreadLocalDataCache;
      if ( ThreadLocalDataCache )
      {
        v7 = (_WORD *)*((_QWORD *)ThreadLocalDataCache + 3);
        v8 = *((_DWORD *)ThreadLocalDataCache + 4);
        if ( v7 )
          goto LABEL_23;
        if ( v8 )
        {
          ProcessHeap = GetProcessHeap();
          v10 = HeapAlloc(ProcessHeap, 8u, 0x190uLL);
          *((_QWORD *)v6 + 3) = v10;
          v7 = v10;
          if ( v10 )
          {
            v11 = v10 + 200;
            *((_DWORD *)v6 + 8) = 5;
            if ( v7 != v11 )
            {
              do
              {
                *v7 = 80;
                v7 += 40;
              }
              while ( v7 != v11 );
              v7 = (_WORD *)*((_QWORD *)v6 + 3);
            }
            if ( v7 )
            {
LABEL_23:
              if ( !v8 || (v12 = &v7[40 * *((unsigned __int16 *)v6 + 16)], v7 == (_WORD *)v12) )
              {
LABEL_20:
                v14 = (volatile signed __int32 *)*((_QWORD *)v6 + 1);
                *((_WORD *)v6 + 17) = ((unsigned int)*((unsigned __int16 *)v6 + 17) + 1)
                                    % *((unsigned __int16 *)v6 + 16);
                wil::details_abi::ThreadLocalFailureInfo::Set(
                  (wil::details_abi::ThreadLocalFailureInfo *)(*((_QWORD *)v6 + 3)
                                                             + 80LL * *((unsigned __int16 *)v6 + 17)),
                  this,
                  _InterlockedIncrement(v14));
              }
              else
              {
                v13 = v7 + 4;
                while ( *(v13 - 1) <= *((_DWORD *)v6 + 4) || *v13 != *((_DWORD *)this + 1) )
                {
                  v13 += 20;
                  if ( v13 - 2 == v12 )
                    goto LABEL_20;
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
