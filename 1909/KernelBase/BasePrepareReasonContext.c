/*
 * XREFs of BasePrepareReasonContext @ 0x180089F80
 * Callers:
 *     SetWaitableTimer @ 0x18002F660 (SetWaitableTimer.c)
 *     SetWaitableTimerEx @ 0x1800659E0 (SetWaitableTimerEx.c)
 * Callees:
 *     GetModuleFileNameW @ 0x180064E50 (GetModuleFileNameW.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

__int64 __fastcall BasePrepareReasonContext(__int64 a1, _QWORD *a2)
{
  SIZE_T v2; // r8
  size_t v5; // rbp
  int v6; // eax
  _DWORD *Heap; // rax
  _DWORD *v8; // rsi
  unsigned int v9; // ebx
  DWORD ModuleFileNameW; // eax
  _QWORD *v12; // r14
  int v13; // eax
  _WORD *v14; // r9
  _WORD *v15; // rax
  __int64 v16; // r8
  signed int v17; // edx
  __int16 v18; // cx
  __int16 v19; // cx
  unsigned int v20; // r10d
  int v21; // ecx
  _WORD *v22; // r11
  __int64 v23; // rdx
  __int64 v24; // r9
  _WORD *v25; // rax
  signed int v26; // r8d
  __int16 v27; // ax
  __int16 v28; // ax
  WCHAR Filename[264]; // [rsp+20h] [rbp-258h] BYREF

  v2 = 40LL;
  v5 = 0LL;
  if ( a1 )
  {
    v6 = *(_DWORD *)(a1 + 4);
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)a1 || (v6 & 7) == 0 || (v6 & 0x7FFFFFF8) != 0 )
        return (unsigned int)-1073741811;
      if ( (v6 & 2) == 0 )
        goto LABEL_3;
      if ( *(_DWORD *)(a1 + 16) > 0xFFFFu )
        return (unsigned int)-1073741811;
      ModuleFileNameW = GetModuleFileNameW(*(HMODULE *)(a1 + 8), Filename, 0x104u);
      if ( !ModuleFileNameW || ModuleFileNameW == 260LL )
        return (unsigned int)-1073741811;
      v5 = 2LL * ModuleFileNameW + 2;
      v2 = 16LL * *(unsigned int *)(a1 + 20) + 40 + ((2LL * ModuleFileNameW + 9) & 0xFFFFFFFFFFFFFFF8uLL);
    }
  }
LABEL_3:
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  v8 = Heap;
  if ( !Heap )
    return (unsigned int)-1073741670;
  if ( a1 && *(int *)(a1 + 4) >= 0 )
  {
    v12 = Heap + 2;
    *Heap = *(_DWORD *)a1;
    v13 = *(_DWORD *)(a1 + 4);
    v8[1] = v13;
    if ( (v13 & 1) != 0 )
    {
      v14 = *(_WORD **)(a1 + 8);
      *v12 = 0LL;
      v9 = -1073741811;
      *((_QWORD *)v8 + 2) = 0LL;
      if ( !v14 )
        goto LABEL_52;
      v15 = v14;
      v16 = 0x7FFFLL;
      do
      {
        if ( !*v15 )
          break;
        ++v15;
        --v16;
      }
      while ( v16 );
      v17 = v16 == 0 ? 0xC000000D : 0;
      v18 = v16 ? 0x7FFF - v16 : 0;
      if ( v16 )
      {
        if ( v8 == (_DWORD *)-8LL )
        {
          v17 = -1073741811;
        }
        else
        {
          v19 = 2 * v18;
          *((_QWORD *)v8 + 2) = v14;
          *(_WORD *)v12 = v19;
          *((_WORD *)v8 + 5) = v19 + 2;
        }
      }
      if ( v17 >= 0 )
      {
LABEL_52:
        if ( *(_WORD *)v12 )
          goto LABEL_7;
      }
    }
    else
    {
      memcpy_0(v8 + 10, Filename, v5);
      *((_QWORD *)v8 + 2) = v8 + 10;
      *((_WORD *)v8 + 5) = v5;
      *(_WORD *)v12 = v5 - 2;
      v20 = 0;
      *((_WORD *)v8 + 12) = *(_WORD *)(a1 + 16);
      v21 = *(_DWORD *)(a1 + 20);
      v8[7] = v21;
      *((_QWORD *)v8 + 4) = ((unsigned __int64)v8 + v5 + 47) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( !v21 )
        goto LABEL_7;
      v9 = -1073741811;
      while ( 1 )
      {
        v22 = *(_WORD **)(*(_QWORD *)(a1 + 24) + 8LL * v20);
        v23 = *((_QWORD *)v8 + 4) + 16LL * v20;
        *(_QWORD *)v23 = 0LL;
        *(_QWORD *)(v23 + 8) = 0LL;
        if ( v22 )
        {
          v24 = 0x7FFFLL;
          v25 = v22;
          do
          {
            if ( !*v25 )
              break;
            ++v25;
            --v24;
          }
          while ( v24 );
          v26 = v24 == 0 ? 0xC000000D : 0;
          if ( v24 )
            v27 = 0x7FFF - v24;
          else
            v27 = 0;
          if ( v24 )
          {
            if ( v23 )
            {
              v28 = 2 * v27;
              *(_QWORD *)(v23 + 8) = v22;
              *(_WORD *)v23 = v28;
              *(_WORD *)(v23 + 2) = v28 + 2;
            }
            else
            {
              v26 = -1073741811;
            }
          }
          if ( v26 < 0 )
            break;
        }
        if ( ++v20 >= v8[7] )
          goto LABEL_7;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    return v9;
  }
  *Heap = 0;
  Heap[1] = 0x80000000;
LABEL_7:
  *a2 = v8;
  return 0;
}
