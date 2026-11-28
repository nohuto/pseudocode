/*
 * XREFs of ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x180051088
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180050BD0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x180156824 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x1800D7624 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // edi
  _WORD *v4; // rdx
  _DWORD *v6; // rcx
  _DWORD *v7; // rdx
  volatile signed __int32 *v8; // rax
  HANDLE ProcessHeap; // rax
  _WORD *v10; // rax
  _WORD *v11; // rax

  v2 = *((_DWORD *)this + 4);
  v4 = (_WORD *)*((_QWORD *)this + 3);
  if ( v4 )
    goto LABEL_18;
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    v10 = HeapAlloc(ProcessHeap, 8u, 0x1B8uLL);
    *((_QWORD *)this + 3) = v10;
    v4 = v10;
    if ( v10 )
    {
      v11 = v10 + 220;
      *((_DWORD *)this + 8) = 5;
      if ( v4 != v11 )
      {
        do
        {
          *v4 = 88;
          v4 += 44;
        }
        while ( v4 != v11 );
        v4 = (_WORD *)*((_QWORD *)this + 3);
      }
      if ( v4 )
      {
LABEL_18:
        if ( !v2 || (v6 = &v4[44 * *((unsigned __int16 *)this + 16)], v4 == (_WORD *)v6) )
        {
LABEL_7:
          v8 = (volatile signed __int32 *)*((_QWORD *)this + 1);
          *((_WORD *)this + 17) = ((unsigned int)*((unsigned __int16 *)this + 17) + 1)
                                % *((unsigned __int16 *)this + 16);
          wil::details_abi::ThreadLocalFailureInfo::Set(
            (wil::details_abi::ThreadLocalFailureInfo *)(*((_QWORD *)this + 3) + 88LL * *((unsigned __int16 *)this + 17)),
            a2,
            _InterlockedIncrement(v8));
        }
        else
        {
          v7 = v4 + 4;
          while ( *(v7 - 1) <= *((_DWORD *)this + 4) || *v7 != *((_DWORD *)a2 + 1) )
          {
            v7 += 22;
            if ( v7 - 2 == v6 )
              goto LABEL_7;
          }
        }
      }
    }
  }
}
