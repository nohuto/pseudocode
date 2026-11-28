/*
 * XREFs of sub_140032634 @ 0x140032634
 * Callers:
 *     Function @ 0x1400163F0 (Function.c)
 *     sub_140016D80 @ 0x140016D80 (sub_140016D80.c)
 *     sub_1400321B4 @ 0x1400321B4 (sub_1400321B4.c)
 *     sub_1400325D0 @ 0x1400325D0 (sub_1400325D0.c)
 *     sub_1400622F0 @ 0x1400622F0 (sub_1400622F0.c)
 *     sub_140062900 @ 0x140062900 (sub_140062900.c)
 *     sub_140062A30 @ 0x140062A30 (sub_140062A30.c)
 *     sub_140063F90 @ 0x140063F90 (sub_140063F90.c)
 *     sub_140064150 @ 0x140064150 (sub_140064150.c)
 *     sub_14006D308 @ 0x14006D308 (sub_14006D308.c)
 * Callees:
 *     sub_140006AF4 @ 0x140006AF4 (sub_140006AF4.c)
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14001A220 @ 0x14001A220 (sub_14001A220.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     sub_140033024 @ 0x140033024 (sub_140033024.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140066310 @ 0x140066310 (sub_140066310.c)
 *     sub_140066830 @ 0x140066830 (sub_140066830.c)
 *     sub_140066A9C @ 0x140066A9C (sub_140066A9C.c)
 */

__int64 __fastcall sub_140032634(int a1, unsigned int *a2, _BYTE *a3, int a4)
{
  unsigned int v7; // ebx
  _WORD *v8; // rdi
  void *v9; // rsi
  unsigned int v10; // ebx
  char v11; // al
  unsigned __int16 v12; // cx
  void *v13; // rax
  int v14; // eax
  int v15; // r12d
  PVOID *v16; // r12
  int v17; // edx
  int v18; // ebx
  int v19; // r8d
  _QWORD *v20; // rcx
  const wchar_t *v21; // r15
  void *v22; // rax
  unsigned __int16 v23; // cx
  void *v24; // rax
  unsigned __int16 v25; // cx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rbx
  void *v30; // rax
  unsigned __int16 v31; // cx
  unsigned int v32; // r13d
  unsigned __int16 v33; // cx
  int SystemMetrics; // eax
  void *v35; // r12
  _BYTE *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rbx
  HANDLE ProcessHeap; // rax
  const wchar_t *v43; // [rsp+48h] [rbp-110h] BYREF
  void *v44; // [rsp+50h] [rbp-108h]
  LPVOID v45; // [rsp+58h] [rbp-100h] BYREF
  LPVOID v46; // [rsp+60h] [rbp-F8h] BYREF
  _OWORD v47[5]; // [rsp+70h] [rbp-E8h] BYREF
  void *v48; // [rsp+C0h] [rbp-98h]
  int v49; // [rsp+C8h] [rbp-90h]
  _OWORD v50[6]; // [rsp+D0h] [rbp-88h] BYREF

  v7 = 87;
  memset(v47, 0, sizeof(v47));
  v8 = 0LL;
  LODWORD(v50[0]) = 0;
  memset((char *)v50 + 8, 0, 0x50uLL);
  v43 = 0LL;
  v9 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v48 = 0LL;
  v46 = 0LL;
  if ( !qword_1400AAC68 )
    goto LABEL_29;
  if ( a1 > 6 )
  {
    switch ( a1 )
    {
      case 7:
        if ( a2 )
        {
          LODWORD(v47[0]) = 80;
          *((_QWORD *)&v47[0] + 1) = L"Microsoft.SubscriberFailed";
          v9 = sub_14001A220(0x76Eu, qword_1400AAC68);
          *(_QWORD *)&v47[1] = v9;
          v44 = v9;
          *((_QWORD *)&v47[1] + 1) = a2;
          goto LABEL_97;
        }
        goto LABEL_29;
      case 8:
        LODWORD(v47[0]) = 80;
        *((_QWORD *)&v47[0] + 1) = L"Microsoft.SmartCardUnlockRequired";
        v22 = sub_14001A220(0x801u, qword_1400AAC68);
        v23 = 2048;
        goto LABEL_34;
      case 9:
        LODWORD(v47[0]) = 80;
        *((_QWORD *)&v47[0] + 1) = L"Microsoft.SmartCardUnlockRequired";
        v22 = sub_14001A220(0x803u, qword_1400AAC68);
        v23 = 2050;
        goto LABEL_34;
    }
    if ( a1 > 11 )
    {
      if ( a1 == 13 )
      {
        LODWORD(v47[0]) = 80;
        *((_QWORD *)&v47[0] + 1) = L"Microsoft.NTLMDisabledWarning";
        v9 = sub_14001A220(0x807u, qword_1400AAC68);
        *(_QWORD *)&v47[1] = v9;
        v44 = v9;
        v24 = sub_14001A220(0x808u, qword_1400AAC68);
        v25 = 2054;
        goto LABEL_36;
      }
      goto LABEL_59;
    }
  }
  else
  {
    if ( a1 == 6 )
    {
      LODWORD(v47[0]) = 80;
      *((_QWORD *)&v47[0] + 1) = L"Microsoft.CachedLogon";
      v30 = sub_14001A220(0x7FBu, qword_1400AAC68);
      v31 = 2044;
      goto LABEL_52;
    }
    if ( a1 )
    {
      if ( a1 == 1 )
      {
        LODWORD(v47[0]) = 80;
        *((_QWORD *)&v47[0] + 1) = L"Microsoft.NetDriveReconnectFailed";
        v9 = sub_14001A220(0x7D0u, qword_1400AAC68);
        *(_QWORD *)&v47[1] = v9;
        v44 = v9;
        v8 = sub_14001A220(0x7D1u, qword_1400AAC68);
        *((_QWORD *)&v47[1] + 1) = v8;
        v45 = v8;
        *((_QWORD *)&v47[2] + 1) = L"shell32.dll,-11";
        HIDWORD(v47[4]) = 2;
        LODWORD(v47[4]) = 120000;
        *(_QWORD *)&v47[3] = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
        goto LABEL_19;
      }
      if ( a1 != 2 )
      {
        if ( a1 == 3 )
        {
          if ( a2 )
            v10 = *a2;
          else
            v10 = 0;
          if ( a3 )
            v11 = *a3;
          else
            v11 = 0;
          LODWORD(v47[0]) = 80;
          *((_QWORD *)&v47[0] + 1) = L"Microsoft.LogoffWarning";
          if ( v11 )
          {
            v13 = sub_14001A220(0x804u, qword_1400AAC68);
          }
          else
          {
            v12 = 2045;
            if ( v10 != -1 )
              v12 = 2017;
            v13 = sub_14001A220(v12, qword_1400AAC68);
          }
          *(_QWORD *)&v47[1] = v13;
          v44 = v13;
          v9 = v13;
          *((_QWORD *)&v47[1] + 1) = &unk_1400AAC90;
          *((_QWORD *)&v47[2] + 1) = L"shell32.dll,-48";
          HIDWORD(v47[4]) = (v10 != -1) + 1;
          v14 = 120000;
          if ( v10 <= 0x258 )
            v14 = -1;
          LODWORD(v47[4]) = v14;
          goto LABEL_19;
        }
        if ( a1 != 4 )
        {
          if ( a1 == 5 )
          {
            LODWORD(v47[0]) = 80;
            *((_QWORD *)&v47[0] + 1) = L"Microsoft.KerbCredentialsExpired";
            v22 = sub_14001A220(0x7F9u, qword_1400AAC68);
            v23 = 2042;
LABEL_34:
            *(_QWORD *)&v47[1] = v22;
            v44 = v22;
            v9 = v22;
            v24 = sub_14001A220(v23, qword_1400AAC68);
            v25 = 2040;
LABEL_36:
            *((_QWORD *)&v47[1] + 1) = v24;
            v45 = v24;
            v8 = v24;
            v48 = sub_14001A220(v25, qword_1400AAC68);
            *(_QWORD *)&v47[2] = v48;
            v46 = v48;
LABEL_97:
            *((_QWORD *)&v47[2] + 1) = L"shell32.dll,-48";
            HIDWORD(v47[4]) = 2;
            LODWORD(v47[4]) = 60000;
            goto LABEL_19;
          }
LABEL_59:
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 16LL, &unk_140092808, (unsigned int)a1);
          }
          goto LABEL_29;
        }
        if ( a2 )
        {
          v43 = (const wchar_t *)sub_14001A220(*a2, qword_1400AAC68);
          if ( v43 )
          {
            LODWORD(v47[0]) = 80;
            *((_QWORD *)&v47[0] + 1) = L"Microsoft.LogonHoursWarning";
            v9 = sub_14001A220(0x7DFu, qword_1400AAC68);
            *(_QWORD *)&v47[1] = v9;
            v44 = v9;
            *((_QWORD *)&v47[2] + 1) = L"shell32.dll,-220";
            HIDWORD(v47[4]) = 2;
            v26 = -1LL;
            v27 = -1;
            if ( a2[1] > 2 )
              v27 = 60000;
            LODWORD(v47[4]) = v27;
            do
              ++v26;
            while ( v43[v26] );
            v28 = (unsigned int)(v26 + 12);
            v29 = (unsigned int)v28;
            v8 = (_WORD *)sub_140033404(2 * v28);
            *((_QWORD *)&v47[1] + 1) = v8;
            v45 = v8;
            if ( v8 )
            {
              sub_1400221D0(v8, v29, v43, a2[1]);
              goto LABEL_19;
            }
            v7 = 14;
          }
          else
          {
            v7 = 14;
          }
        }
LABEL_29:
        v21 = v43;
        goto LABEL_112;
      }
      LODWORD(v47[0]) = 80;
      *((_QWORD *)&v47[0] + 1) = L"Microsoft.AuditingLogIsFull";
      v30 = sub_14001A220(0x7DDu, qword_1400AAC68);
      v31 = 2014;
LABEL_52:
      *(_QWORD *)&v47[1] = v30;
      v44 = v30;
      v9 = v30;
      v8 = sub_14001A220(v31, qword_1400AAC68);
      *((_QWORD *)&v47[1] + 1) = v8;
      v45 = v8;
      goto LABEL_97;
    }
  }
  if ( a4 || !a2 )
    goto LABEL_29;
  v32 = *a2;
  if ( *a2 == -1 )
  {
    if ( a1 == 10 )
      a1 = 12;
    v33 = 2009;
  }
  else if ( v32 )
  {
    v33 = 2011;
    if ( v32 == 1 )
      v33 = 2027;
  }
  else
  {
    v33 = 2012;
  }
  v21 = (const wchar_t *)sub_14001A220(v33, qword_1400AAC68);
  v43 = v21;
  if ( !v21 )
    goto LABEL_76;
  if ( !a1 )
  {
    SystemMetrics = GetSystemMetrics(4096);
    v35 = sub_14001A220(SystemMetrics != 0 ? 2046 : 2028, qword_1400AAC68);
    v48 = v35;
    v46 = v35;
    goto LABEL_83;
  }
  v36 = a3;
  if ( a3 )
  {
    if ( a1 == 12 )
    {
      v35 = v48;
    }
    else
    {
      v35 = sub_14001A220(0x805u, qword_1400AAC68);
      v48 = v35;
      v46 = v35;
      v36 = a3;
    }
    *(_QWORD *)&v50[5] = v36;
LABEL_83:
    LODWORD(v47[0]) = 80;
    *((_QWORD *)&v47[0] + 1) = L"Microsoft.PasswordExpiryWarning";
    v9 = sub_14001A220(0x7DAu, qword_1400AAC68);
    *(_QWORD *)&v47[1] = v9;
    v44 = v9;
    *((_QWORD *)&v47[2] + 1) = L"shell32.dll,-194";
    HIDWORD(v47[4]) = 1;
    LODWORD(v47[4]) = 60000;
    v37 = -1LL;
    v38 = -1LL;
    do
      ++v38;
    while ( v21[v38] );
    v39 = (unsigned int)(v38 + 11);
    v49 = v39;
    if ( v35 )
    {
      do
        ++v37;
      while ( *((_WORD *)v35 + v37) );
      v39 = (unsigned int)(v37 + v39);
      v49 = v39;
    }
    v40 = (unsigned int)v39;
    v8 = (_WORD *)sub_140033404(2 * v39);
    *((_QWORD *)&v47[1] + 1) = v8;
    v45 = v8;
    if ( v8 )
    {
      if ( v32 - 2 > 0xFFFFFFFC )
        sub_14002B870(v8, (unsigned int)v40, (__int64)v21);
      else
        sub_1400221D0(v8, (unsigned int)v40, v21, v32);
      if ( v35 )
        sub_140006AF4(*((_WORD **)&v47[1] + 1), v40, (__int64)v35);
LABEL_19:
      if ( !*((_QWORD *)&v47[1] + 1) )
      {
        v7 = 14;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 17LL, &unk_140092808);
        }
        goto LABEL_29;
      }
      v15 = a4;
      if ( a4 )
      {
        v18 = sub_140066310(v47);
        v20 = off_1400A5178;
LABEL_27:
        if ( v18 && v20 != &off_1400A5178 && (*((_BYTE *)v20 + 28) & 0x20) != 0 && *((_BYTE *)v20 + 25) >= 2u )
          sub_140066830(v20[2], v17, v19, v15, *(__int64 *)&v47[1], *((__int64 *)&v47[1] + 1), v18);
        v7 = 0;
        goto LABEL_29;
      }
      v16 = &qword_1400AA190[a1];
      if ( *v16 && WaitForSingleObject(*v16, 0) == 258 )
      {
        v18 = 0;
        v20 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 4u )
        {
          goto LABEL_26;
        }
        sub_140066A9C(
          *((_QWORD *)off_1400A5178 + 2),
          v17,
          v19,
          (unsigned int)*v16,
          *(__int64 *)&v47[1],
          *((__int64 *)&v47[1] + 1));
      }
      else
      {
        if ( *v16 )
        {
          CloseHandle(*v16);
          *v16 = 0LL;
        }
        v50[0] = v47[0];
        v50[1] = v47[1];
        v50[2] = v47[2];
        v50[3] = v47[3];
        v50[4] = v47[4];
        v18 = sub_140033024(v50, (unsigned int)a1, &qword_1400AA190[a1]);
      }
      v20 = off_1400A5178;
LABEL_26:
      v15 = 0;
      goto LABEL_27;
    }
LABEL_76:
    v7 = 14;
  }
LABEL_112:
  if ( v9 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v9);
  }
  if ( v8 )
    sub_140009138(&v45);
  if ( v48 )
    sub_140009138(&v46);
  if ( v21 )
    sub_140009138((LPVOID *)&v43);
  return v7;
}
