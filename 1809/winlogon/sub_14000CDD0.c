/*
 * XREFs of sub_14000CDD0 @ 0x14000CDD0
 * Callers:
 *     sub_14000C0D0 @ 0x14000C0D0 (sub_14000C0D0.c)
 *     sub_14000C138 @ 0x14000C138 (sub_14000C138.c)
 *     sub_140010850 @ 0x140010850 (sub_140010850.c)
 *     sub_1400145C0 @ 0x1400145C0 (sub_1400145C0.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_140033430 @ 0x140033430 (sub_140033430.c)
 *     sub_140057960 @ 0x140057960 (sub_140057960.c)
 *     sub_140057990 @ 0x140057990 (sub_140057990.c)
 *     sub_140057D60 @ 0x140057D60 (sub_140057D60.c)
 *     sub_140058400 @ 0x140058400 (sub_140058400.c)
 *     sub_140058D88 @ 0x140058D88 (sub_140058D88.c)
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 *     sub_1400632E0 @ 0x1400632E0 (sub_1400632E0.c)
 *     sub_1400640C0 @ 0x1400640C0 (sub_1400640C0.c)
 *     sub_140066E84 @ 0x140066E84 (sub_140066E84.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_140057514 @ 0x140057514 (sub_140057514.c)
 *     sub_140059988 @ 0x140059988 (sub_140059988.c)
 *     sub_140066A1C @ 0x140066A1C (sub_140066A1C.c)
 *     sub_140069D1C @ 0x140069D1C (sub_140069D1C.c)
 */

int __fastcall sub_14000CDD0(__int64 a1, int a2, int *a3, unsigned int a4, unsigned int a5)
{
  int *v6; // r13
  int v9; // esi
  int v10; // r14d
  int v11; // ecx
  wchar_t *v12; // rax
  HDESK v13; // r13
  DWORD v14; // edi
  HANDLE ProcessHeap; // rax
  wchar_t *v16; // rdi
  HANDLE v17; // rax
  HDESK v18; // rsi
  _QWORD *v19; // rcx
  unsigned int v20; // edi
  HDESK v22; // r14
  DWORD v23; // edi
  HANDLE v24; // rax
  void *v25; // rdi
  HANDLE v26; // rax
  __int64 v27; // rdx
  HDESK v28; // rcx
  DWORD LastError; // eax
  DWORD v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  DWORD v33; // eax
  HDESK v34; // rcx
  int v36; // [rsp+58h] [rbp-88h]
  DWORD nLengthNeeded; // [rsp+5Ch] [rbp-84h] BYREF
  DWORD nLength; // [rsp+60h] [rbp-80h] BYREF
  int v39; // [rsp+64h] [rbp-7Ch]
  _DWORD v40[2]; // [rsp+68h] [rbp-78h] BYREF
  wchar_t *v41; // [rsp+70h] [rbp-70h] BYREF
  LPVOID v42; // [rsp+78h] [rbp-68h] BYREF
  int v43; // [rsp+80h] [rbp-60h]
  unsigned int v44; // [rsp+84h] [rbp-5Ch]
  int v45; // [rsp+88h] [rbp-58h]
  HDESK v46; // [rsp+90h] [rbp-50h]
  int v47; // [rsp+98h] [rbp-48h]

  v6 = a3;
  v9 = 87;
  v39 = 87;
  v10 = 0;
  v11 = 0;
  v36 = 0;
  LODWORD(v12) = *(_DWORD *)(a1 + 144);
  if ( (_DWORD)v12 != a2 )
  {
    if ( (_DWORD)v12 == 2 )
    {
      LockWindowStation(*(_QWORD *)(a1 + 96));
      v13 = OpenInputDesktop(0, 0, 0x2000000u);
      *(_QWORD *)(a1 + 112) = v13;
      v36 = 1;
      nLengthNeeded = 0;
      v43 = 0;
      v41 = 0LL;
      GetUserObjectInformationW(v13, 2, 0LL, 0, &nLengthNeeded);
      LODWORD(v12) = nLengthNeeded;
      if ( nLengthNeeded )
      {
        v14 = nLengthNeeded;
        ProcessHeap = GetProcessHeap();
        v12 = (wchar_t *)HeapAlloc(ProcessHeap, 8u, v14);
        v16 = v12;
        v41 = v12;
        if ( v12 && (LODWORD(v12) = GetUserObjectInformationW(v13, 2, v12, nLengthNeeded, &nLength), (_DWORD)v12) )
        {
          v43 = 1;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 4u )
          {
            sub_140066A1C(
              *((_QWORD *)off_1400A5178 + 2),
              29,
              (unsigned int)&unk_14008B188,
              *(_QWORD *)(a1 + 112),
              (__int64)v16);
          }
          if ( !wcsicmp(v16, L"Disconnected") || !wcsicmp(v16, L"Winlogon") || !wcsicmp(v16, L"Screen-saver") )
          {
            CloseDesktop(*(HDESK *)(a1 + 112));
            v36 = 0;
            *(_QWORD *)(a1 + 112) = 0LL;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 4u )
            {
              sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 30LL, &unk_14008B188);
            }
          }
          v17 = GetProcessHeap();
          LODWORD(v12) = HeapFree(v17, 0, v16);
          v41 = 0LL;
        }
        else if ( v16 )
        {
          LODWORD(v12) = sub_140009138((LPVOID *)&v41);
        }
      }
    }
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v18 = *(HDESK *)(a1 + 136);
        v46 = v18;
        v19 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 5u )
        {
          goto LABEL_15;
        }
        v27 = 33LL;
      }
      else
      {
        if ( a2 != 2 )
          goto LABEL_28;
        v18 = *(HDESK *)(a1 + 112);
        if ( !v18 )
          v18 = *(HDESK *)(a1 + 120);
        v46 = v18;
        v19 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 5u )
        {
LABEL_15:
          v20 = 0;
          v44 = 0;
          while ( !(a4 ? SwitchDesktopWithFade(v18, a4, a5) : SwitchDesktop(v18)) )
          {
            LastError = GetLastError();
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 11LL, &unk_14008B7A8, LastError, a4);
            }
            if ( v20 < 0xA )
              v44 = ++v20;
            Sleep(100 * v20);
          }
          v9 = 0;
          v39 = 0;
          v42 = 0LL;
          v22 = OpenInputDesktop(0, 0, 0x2000000u);
          if ( !v22 )
          {
            LODWORD(v12) = (_DWORD)off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 4u )
            {
              v33 = GetLastError();
              LODWORD(v12) = sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 27LL, &unk_14008B188, v33);
            }
LABEL_27:
            v10 = 1;
            v47 = 1;
            *(_DWORD *)(a1 + 144) = a2;
            if ( a2 == 2 )
            {
              LODWORD(v12) = UnlockWindowStation(*(_QWORD *)(a1 + 96));
              v28 = *(HDESK *)(a1 + 112);
              if ( v28 )
              {
                LODWORD(v12) = CloseDesktop(v28);
                *(_QWORD *)(a1 + 112) = 0LL;
                v11 = 0;
                v6 = a3;
                goto LABEL_78;
              }
            }
LABEL_28:
            v11 = v36;
            v6 = a3;
            goto LABEL_78;
          }
          nLength = 0;
          v45 = 0;
          v42 = 0LL;
          GetUserObjectInformationW(v22, 2, 0LL, 0, &nLength);
          if ( nLength )
          {
            v23 = nLength;
            v24 = GetProcessHeap();
            v25 = HeapAlloc(v24, 8u, v23);
            v42 = v25;
            if ( v25 && GetUserObjectInformationW(v22, 2, v25, nLength, &nLengthNeeded) )
            {
              v45 = 1;
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 4u )
              {
                sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 25LL, &unk_14008B188, v25);
              }
              v26 = GetProcessHeap();
              HeapFree(v26, 0, v25);
              v42 = 0LL;
LABEL_26:
              LODWORD(v12) = CloseDesktop(v22);
              goto LABEL_27;
            }
            if ( v25 )
              sub_140009138(&v42);
          }
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x10) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 4u )
          {
            v30 = GetLastError();
            sub_140069D1C(*((_QWORD *)off_1400A5178 + 2), v31, v32, v22, v30);
          }
          goto LABEL_26;
        }
        v27 = 32LL;
      }
    }
    else
    {
      v18 = *(HDESK *)(a1 + 128);
      v46 = v18;
      v19 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 0x10) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 5u )
      {
        goto LABEL_15;
      }
      v27 = 31LL;
    }
    sub_140059988(v19[2], v27, &unk_14008B188, v18);
    goto LABEL_15;
  }
  v9 = 0;
  v39 = 0;
LABEL_78:
  if ( v9 )
  {
    if ( v11 )
    {
      v34 = *(HDESK *)(a1 + 112);
      if ( v34 )
      {
        CloseDesktop(v34);
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
    v40[0] = v9;
    v40[1] = a2;
    LODWORD(v12) = sub_140057514(*(_QWORD *)(a1 + 80), 1LL, 3221229475LL, 8LL, v40, 0LL);
  }
  if ( v6 )
    *v6 = v10;
  return (int)v12;
}
