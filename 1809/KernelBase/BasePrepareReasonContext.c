/*
 * XREFs of BasePrepareReasonContext @ 0x18005C1F0
 * Callers:
 *     SetWaitableTimerEx @ 0x18005BF90 (SetWaitableTimerEx.c)
 *     SetWaitableTimer @ 0x18005C0C0 (SetWaitableTimer.c)
 * Callees:
 *     GetModuleFileNameW @ 0x18005C570 (GetModuleFileNameW.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

__int64 __fastcall BasePrepareReasonContext(__int64 a1, _QWORD *a2)
{
  SIZE_T v2; // r8
  size_t v5; // rbp
  int v6; // eax
  _DWORD *Heap; // rax
  _DWORD *v8; // rsi
  unsigned int v9; // ebx
  _QWORD *v11; // r14
  int v12; // eax
  unsigned int v13; // r10d
  int v14; // ecx
  _WORD *v15; // r11
  __int64 v16; // rdx
  __int64 v17; // r9
  _WORD *v18; // rax
  signed int v19; // r8d
  __int16 v20; // ax
  __int16 v21; // ax
  DWORD ModuleFileNameW; // eax
  _WORD *v23; // r9
  _WORD *v24; // rax
  __int64 v25; // r8
  signed int v26; // edx
  __int16 v27; // cx
  __int16 v28; // cx
  WCHAR Src[264]; // [rsp+20h] [rbp-258h] BYREF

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
      ModuleFileNameW = GetModuleFileNameW(*(HMODULE *)(a1 + 8), Src, 0x104u);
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
    v11 = Heap + 2;
    *Heap = *(_DWORD *)a1;
    v12 = *(_DWORD *)(a1 + 4);
    v8[1] = v12;
    if ( (v12 & 1) != 0 )
    {
      v23 = *(_WORD **)(a1 + 8);
      *v11 = 0LL;
      v9 = -1073741811;
      *((_QWORD *)v8 + 2) = 0LL;
      if ( !v23 )
        goto LABEL_52;
      v24 = v23;
      v25 = 0x7FFFLL;
      do
      {
        if ( !*v24 )
          break;
        ++v24;
        --v25;
      }
      while ( v25 );
      v26 = v25 == 0 ? 0xC000000D : 0;
      if ( v25 )
        v27 = 0x7FFF - v25;
      else
        v27 = 0;
      if ( v25 )
      {
        if ( v8 == (_DWORD *)-8LL )
        {
          v26 = -1073741811;
        }
        else
        {
          v28 = 2 * v27;
          *((_QWORD *)v8 + 2) = v23;
          *(_WORD *)v11 = v28;
          *((_WORD *)v8 + 5) = v28 + 2;
        }
      }
      if ( v26 >= 0 )
      {
LABEL_52:
        if ( *(_WORD *)v11 )
          goto LABEL_7;
      }
    }
    else
    {
      memcpy_0(v8 + 10, Src, v5);
      *((_QWORD *)v8 + 2) = v8 + 10;
      *((_WORD *)v8 + 5) = v5;
      *(_WORD *)v11 = v5 - 2;
      v13 = 0;
      *((_WORD *)v8 + 12) = *(_WORD *)(a1 + 16);
      v14 = *(_DWORD *)(a1 + 20);
      v8[7] = v14;
      *((_QWORD *)v8 + 4) = ((unsigned __int64)v8 + v5 + 47) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( !v14 )
        goto LABEL_7;
      v9 = -1073741811;
      while ( 1 )
      {
        v15 = *(_WORD **)(*(_QWORD *)(a1 + 24) + 8LL * v13);
        v16 = *((_QWORD *)v8 + 4) + 16LL * v13;
        *(_QWORD *)v16 = 0LL;
        *(_QWORD *)(v16 + 8) = 0LL;
        if ( v15 )
        {
          v17 = 0x7FFFLL;
          v18 = v15;
          do
          {
            if ( !*v18 )
              break;
            ++v18;
            --v17;
          }
          while ( v17 );
          v19 = v17 == 0 ? 0xC000000D : 0;
          v20 = v17 ? 0x7FFF - v17 : 0;
          if ( v17 )
          {
            if ( v16 )
            {
              v21 = 2 * v20;
              *(_QWORD *)(v16 + 8) = v15;
              *(_WORD *)v16 = v21;
              *(_WORD *)(v16 + 2) = v21 + 2;
            }
            else
            {
              v19 = -1073741811;
            }
          }
          if ( v19 < 0 )
            break;
        }
        if ( ++v13 >= v8[7] )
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
