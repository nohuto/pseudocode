/*
 * XREFs of SHChangeNotifyRegister @ 0x180049C30
 * Callers:
 *     sub_1800B7884 @ 0x1800B7884 (sub_1800B7884.c)
 *     sub_1800D62F8 @ 0x1800D62F8 (sub_1800D62F8.c)
 *     sub_1801D5204 @ 0x1801D5204 (sub_1801D5204.c)
 *     sub_18027C480 @ 0x18027C480 (sub_18027C480.c)
 *     sub_180323A00 @ 0x180323A00 (sub_180323A00.c)
 *     sub_1803AF104 @ 0x1803AF104 (sub_1803AF104.c)
 *     sub_1803C038C @ 0x1803C038C (sub_1803C038C.c)
 *     sub_180428F24 @ 0x180428F24 (sub_180428F24.c)
 *     sub_180483DE8 @ 0x180483DE8 (sub_180483DE8.c)
 *     sub_180567ED0 @ 0x180567ED0 (sub_180567ED0.c)
 * Callees:
 *     sub_180048160 @ 0x180048160 (sub_180048160.c)
 *     sub_180049970 @ 0x180049970 (sub_180049970.c)
 *     sub_180049EB0 @ 0x180049EB0 (sub_180049EB0.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800BAE64 @ 0x1800BAE64 (sub_1800BAE64.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18027E2A8 @ 0x18027E2A8 (sub_18027E2A8.c)
 *     sub_18027FC70 @ 0x18027FC70 (sub_18027FC70.c)
 */

ULONG __stdcall SHChangeNotifyRegister(
        HWND hwnd,
        int fSources,
        LONG fEvents,
        UINT wMsg,
        int cEntries,
        const SHChangeNotifyEntry *pshcne)
{
  const SHChangeNotifyEntry *v6; // r13
  UINT v7; // edi
  ULONG v10; // r14d
  DWORD WindowThreadProcessId; // ebx
  LPVOID v12; // rcx
  __int64 v13; // r15
  int v14; // ebx
  _QWORD *v15; // rdi
  __int64 v16; // rax
  unsigned int *dwData; // rbx
  LPVOID lpMem; // [rsp+40h] [rbp-69h] BYREF
  int v20; // [rsp+48h] [rbp-61h]
  int v21; // [rsp+4Ch] [rbp-5Dh]
  UINT v22; // [rsp+50h] [rbp-59h]
  int v23; // [rsp+54h] [rbp-55h]
  int v24; // [rsp+58h] [rbp-51h]
  int fRecursive; // [rsp+5Ch] [rbp-4Dh]
  _QWORD *v26; // [rsp+60h] [rbp-49h]
  void *Src; // [rsp+68h] [rbp-41h]
  int v28[2]; // [rsp+70h] [rbp-39h]
  int v29; // [rsp+78h] [rbp-31h] BYREF
  HWND v30; // [rsp+80h] [rbp-29h]
  UINT v31; // [rsp+88h] [rbp-21h]
  int v32; // [rsp+8Ch] [rbp-1Dh]
  BOOL v33; // [rsp+90h] [rbp-19h]
  _BYTE v34[16]; // [rsp+98h] [rbp-11h] BYREF

  v6 = pshcne;
  v7 = wMsg;
  v22 = wMsg;
  v21 = fEvents;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(hwnd, &unk_1806210F0, fEvents, 1LL, v34);
  v10 = 0;
  if ( (fSources & 0x1000) != 0 && (fSources & 1) == 0 )
    fSources &= ~0x1000u;
  ChangeWindowMessageFilterEx(hwnd, v7, 1u, 0LL);
  ChangeWindowMessageFilterEx(hwnd, 0, 1u, 0LL);
  WindowThreadProcessId = GetWindowThreadProcessId(hwnd, 0LL);
  if ( GetCurrentThreadId() == WindowThreadProcessId )
  {
    if ( (int)sub_180049970(1, &lpMem) >= 0 )
    {
      v13 = cEntries;
      if ( cEntries > 0 )
      {
        v14 = fSources & 0x8000;
        v26 = lpMem;
        v20 = v14;
        while ( 1 )
        {
          v29 = 0;
          v30 = hwnd;
          v31 = v7;
          v32 = _InterlockedIncrement((volatile signed __int32 *)Global_WindowsStorage_ulNextID());
          v33 = v14 == 0;
          if ( (unsigned int)sub_1800A25B0(v26[1], 0x7FFFFFFFLL, &v29) != -1 )
            break;
          v15 = lpMem;
LABEL_18:
          ++v6;
          if ( !--v13 )
            goto LABEL_19;
          v7 = v22;
        }
        _InterlockedIncrement((volatile signed __int32 *)lpMem);
        v15 = lpMem;
        ++*((_DWORD *)lpMem + 1);
        Src = (void *)v6->pidl;
        fRecursive = v6->fRecursive;
        v24 = v32;
        v23 = *((_DWORD *)v15 + 4);
        *(_QWORD *)v28 = v15[4];
        v16 = sub_1801119B0(16LL, &unk_1806D9678);
        dwData = (unsigned int *)v16;
        if ( v16 )
        {
          *(_QWORD *)v16 = 0LL;
          *(_DWORD *)(v16 + 8) = v23;
          *(_DWORD *)(v16 + 12) = v24;
        }
        else
        {
          dwData = 0LL;
        }
        if ( dwData )
        {
          if ( !(unsigned int)sub_180049EB0((int)dwData, v28[0], 0, fSources, v21, fRecursive, Src) )
          {
            sub_18027E2A8(dwData);
            dwData = 0LL;
          }
          if ( dwData )
          {
            if ( SendMessageCallbackW(
                   (HWND)v15[3],
                   0x401u,
                   *(_QWORD *)dwData,
                   dwData[2],
                   ResultCallBack,
                   (ULONG_PTR)dwData) )
            {
              v10 = v32;
LABEL_17:
              v14 = v20;
              goto LABEL_18;
            }
            sub_18027E2A8(dwData);
          }
        }
        sub_180048160(v15, v32);
        goto LABEL_17;
      }
      v15 = lpMem;
LABEL_19:
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15, 0xFFFFFFFF) == 1 )
      {
        v12 = lpMem;
        if ( lpMem )
          sub_1800BAE64(lpMem);
      }
    }
  }
  else
  {
    v10 = sub_18027FC70((_DWORD)hwnd, v7, cEntries, (__int64)pshcne);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_180110894(v12, &unk_180621640, v10, (unsigned int)hwnd);
  return v10;
}
