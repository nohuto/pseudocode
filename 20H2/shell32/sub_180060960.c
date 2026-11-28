/*
 * XREFs of sub_180060960 @ 0x180060960
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003A874 @ 0x18003A874 (sub_18003A874.c)
 *     sub_180060C10 @ 0x180060C10 (sub_180060C10.c)
 *     sub_18006176C @ 0x18006176C (sub_18006176C.c)
 *     sub_1800624F8 @ 0x1800624F8 (sub_1800624F8.c)
 *     sub_180065050 @ 0x180065050 (sub_180065050.c)
 *     sub_1800B7A78 @ 0x1800B7A78 (sub_1800B7A78.c)
 *     sub_1800CE548 @ 0x1800CE548 (sub_1800CE548.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C3A6C @ 0x1801C3A6C (sub_1801C3A6C.c)
 *     sub_1801C46A8 @ 0x1801C46A8 (sub_1801C46A8.c)
 *     sub_1801C47E8 @ 0x1801C47E8 (sub_1801C47E8.c)
 */

void __fastcall sub_180060960(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  unsigned int v6; // esi
  __int64 v7; // rbx
  int v8; // eax
  char v9; // di
  int v10; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  void *v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  void *v16; // rax
  void *v17; // [rsp+20h] [rbp-38h] BYREF

  v3 = a2 >> 31;
  v4 = a2 & 0x7FFFFFFF;
  v6 = a1;
  if ( !(_DWORD)a1 && !a3 && !v4 )
  {
    sub_1801C3A6C(&byte_1806D75F0);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    sub_1800624F8(&byte_1806D75F0);
    return;
  }
  if ( a3 || v4 == 254 )
  {
    if ( byte_1806D75F0 )
    {
      v7 = (__int64)*(&lpMem + 1);
      if ( *(&lpMem + 1) )
        goto LABEL_6;
      v13 = lpMem;
      if ( !lpMem )
      {
        v17 = 0LL;
        v14 = sub_1800CE548(qword_1806D75F8, &v17);
        v13 = lpMem;
        if ( v14 >= 0 )
        {
          if ( !lpMem )
            v13 = v17;
          lpMem = v13;
        }
      }
      v15 = ((unsigned __int64)v13 + 32) & -(__int64)(v13 != 0LL);
      AcquireSRWLockExclusive(&stru_1806D7610);
      v16 = *(&lpMem + 1);
      if ( !*(&lpMem + 1) )
        v16 = (void *)v15;
      *(&lpMem + 1) = v16;
      ReleaseSRWLockExclusive(&stru_1806D7610);
      v7 = (__int64)*(&lpMem + 1);
      if ( *(&lpMem + 1) )
      {
LABEL_6:
        if ( v4 == 254 )
        {
          sub_18003A874((PSRWLOCK)v7);
          v9 = 1;
        }
        else
        {
          if ( v4 > 0xC7 && v4 - 256 > 0xFF )
            return;
          AcquireSRWLockExclusive((PSRWLOCK)v7);
          if ( v4 <= 7 && (v8 = 204, _bittest(&v8, v4)) || v4 - 256 <= 0x7F )
          {
            sub_180060C10(v7 + 8);
            v9 = *(_BYTE *)(v7 + 64);
          }
          else
          {
            v9 = sub_18006176C(v7 + 72, v4, v6, a3);
          }
          ReleaseSRWLockExclusive((PSRWLOCK)v7);
        }
        if ( v9 && !byte_1806D6848 )
        {
          v10 = (int)qword_1806D9EA8;
          if ( qword_1806D9EA8 )
            v10 = (unsigned __int8)qword_1806D9EA8();
          if ( !v10 )
          {
            AcquireSRWLockExclusive(&stru_1806D7610);
            if ( !HIBYTE(word_1806D7630) )
            {
              if ( !xmmword_1806D7620 )
              {
                ThreadpoolTimer = CreateThreadpoolTimer(sub_1800C6CD0, &byte_1806D75F0, 0LL);
                sub_180065050(&xmmword_1806D7620, ThreadpoolTimer);
              }
              sub_1800B7A78(&xmmword_1806D7620, (char *)&word_1806D7630 + 1, 300000LL);
            }
            ReleaseSRWLockExclusive(&stru_1806D7610);
          }
        }
      }
    }
  }
  else if ( (unsigned int)sub_1801C46A8(a1, v4, v3) )
  {
    sub_1801C47E8(v6, v4, v3);
  }
}
