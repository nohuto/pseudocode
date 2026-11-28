/*
 * XREFs of sub_1805488B0 @ 0x1805488B0
 * Callers:
 *     sub_180552480 @ 0x180552480 (sub_180552480.c)
 * Callees:
 *     sub_1800AD43C @ 0x1800AD43C (sub_1800AD43C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053A6DC @ 0x18053A6DC (sub_18053A6DC.c)
 *     sub_18053A738 @ 0x18053A738 (sub_18053A738.c)
 *     sub_180547938 @ 0x180547938 (sub_180547938.c)
 *     sub_180548460 @ 0x180548460 (sub_180548460.c)
 *     sub_1805485D8 @ 0x1805485D8 (sub_1805485D8.c)
 *     sub_18054A2F8 @ 0x18054A2F8 (sub_18054A2F8.c)
 */

__int64 __fastcall sub_1805488B0(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rbp
  __int64 v4; // rdx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  HWND v12; // rcx
  HWND v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  unsigned int v17; // r9d
  char v18; // si
  int v19; // esi
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rcx

  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 40);
  if ( (*(_DWORD *)(v4 + 304) & 0x40000) != 0 )
  {
    v6 = a2[8];
    if ( (v6 & 0x10) != 0 )
    {
      v7 = *(_DWORD *)(a1 + 120);
      if ( (v7 & 8) == 0 || a2[7] )
      {
        *(_DWORD *)(a1 + 120) = v7 | 0x80000;
        v6 = a2[8];
      }
    }
    if ( (v6 & 0x20) != 0 )
      *(_DWORD *)(a1 + 120) &= ~0x80000u;
  }
  v8 = *(_DWORD *)(v4 + 336);
  if ( (v8 & 2) != 0 && (v8 & 0x20000) != 0 && (*(_DWORD *)(a1 + 120) & 0x800) == 0 )
  {
    KillTimer(*(HWND *)(a1 + 16), 0x8003uLL);
    KillTimer(*(HWND *)(a1 + 16), 0x800BuLL);
    KillTimer(*(HWND *)(a1 + 16), 0x8009uLL);
    v9 = a2[8];
    if ( (v9 & 0x20) == 0 )
    {
      sub_1800AD43C(*(_QWORD *)(a1 + 40), a1);
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
      if ( v10 )
        sub_18053A6DC(v10, 0);
      sub_18054A2F8(a1, 32779LL);
      v9 = a2[8];
      if ( (v9 & 0x20) == 0 )
      {
        v11 = SendMessageW(*(HWND *)(a1 + 16), 0x419u, (int)a2[7], 0LL);
        NotifyWinEvent(
          0x8005u,
          *(HWND *)(a1 + 16),
          -4,
          (v11 + 1) | ((*(_DWORD *)(a1 + 48) & 0x10000000) != 0 ? 0x80000000 : 0));
        v9 = a2[8];
      }
    }
    if ( (v9 & 4) != 0 )
    {
      KillTimer(*(HWND *)(a1 + 16), 0x8001uLL);
      v12 = *(HWND *)(a1 + 16);
      *(_DWORD *)(a1 + 56) = -1;
      KillTimer(v12, 0x8008uLL);
      goto LABEL_63;
    }
    if ( (v9 & 2) == 0 )
    {
      if ( (v9 & 0x20) != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 48LL))(a1, (unsigned int)a2[6], 1LL);
        if ( *(_DWORD *)(a1 + 56) != -1 && (*(_BYTE *)(a1 + 120) & 0x20) == 0 )
        {
          KillTimer(*(HWND *)(a1 + 16), 0x8001uLL);
          *(_DWORD *)(a1 + 56) = -1;
        }
        v23 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
        if ( v23 )
          sub_18053A6DC(v23, 0);
        goto LABEL_63;
      }
      v15 = (unsigned int)a2[7];
      if ( (_DWORD)v15 != *(_DWORD *)(*(_QWORD *)(a1 + 40) + 144LL) || *(_DWORD *)(a1 + 56) != -1 )
      {
        if ( (*(_BYTE *)(a1 + 120) & 2) != 0 )
        {
          if ( (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
            goto LABEL_63;
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, v15, 0LL);
          if ( *(_DWORD *)(a1 + 56) != -1 )
          {
            KillTimer(*(HWND *)(a1 + 16), 0x8001uLL);
            *(_DWORD *)(a1 + 56) = -1;
          }
          v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, (unsigned int)a2[7]);
          KillTimer(*(HWND *)(a1 + 16), 0x8008uLL);
          v19 = v18 & 8;
          if ( !v19 )
          {
            sub_18054A2F8(a1, 32776LL);
            sub_180548460(a1, 1u);
          }
          if ( (a2[8] & 1) == 0 )
            goto LABEL_63;
          v20 = *(_QWORD *)(a1 + 40);
          v21 = a2[7];
          if ( *(_DWORD *)(v20 + 144) == v21 )
            goto LABEL_63;
          if ( v19 || (*(_BYTE *)(v20 + 336) & 0x10) != 0 )
          {
            if ( *(_DWORD *)(a1 + 64) != 1
              || (*(_BYTE *)(a1 + 120) & 1) != 0 && (*(_DWORD *)(v20 + 336) & 0x200000) != 0
              || !v19 )
            {
              if ( (unsigned int)sub_18054A2F8(a1, 32769LL) )
              {
                if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 120LL))(a1, (unsigned int)a2[7]) & 8) != 0 )
                  *(_DWORD *)(a1 + 56) = a2[7];
                else
                  *(_DWORD *)(a1 + 56) = -1;
              }
            }
            else
            {
              sub_180547938(a1, v21, 0, 0);
            }
          }
          if ( (*(_BYTE *)(a1 + 120) & 1) != 0 && a2[7] == *(_DWORD *)(a1 + 60) )
            sub_18054A2F8(a1, 32771LL);
          goto LABEL_55;
        }
        if ( (unsigned int)sub_1805485D8(a1, v15) )
        {
          v3 = 1LL;
        }
        else
        {
          v16 = (unsigned int)a2[7];
          v17 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL);
          if ( (v17 & 0x10) != 0 )
            sub_180547938(a1, v16, 0, (v17 >> 10) & 1);
          else
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, v16, 0LL);
        }
      }
LABEL_63:
      if ( (a2[8] & 0x20) == 0 )
        sub_18053A738(*(IUnknown **)(*(_QWORD *)(a1 + 40) + 8LL), 5u);
      return v3;
    }
    KillTimer(*(HWND *)(a1 + 16), 0x8001uLL);
    v13 = *(HWND *)(a1 + 16);
    *(_DWORD *)(a1 + 56) = -1;
    KillTimer(v13, 0x8008uLL);
    if ( (*(_BYTE *)(a1 + 120) & 2) != 0 || !(unsigned int)sub_1805485D8(a1, a2[7]) )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, (unsigned int)a2[7], 0LL);
      if ( (*(_BYTE *)(a1 + 120) & 1) == 0 )
        goto LABEL_55;
      v14 = *(unsigned int *)(a1 + 60);
      if ( a2[7] != (_DWORD)v14 )
        goto LABEL_55;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 96LL))(a1, v14, 25LL);
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 232LL))(a1, 1LL);
    }
    v3 = 1LL;
LABEL_55:
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
    if ( v22 )
      sub_18053A6DC(v22, 0);
    sub_18054A2F8(a1, 32779LL);
    goto LABEL_63;
  }
  return v3;
}
