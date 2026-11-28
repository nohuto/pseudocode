/*
 * XREFs of sub_180061860 @ 0x180061860
 * Callers:
 *     sub_18011DA9C @ 0x18011DA9C (sub_18011DA9C.c)
 * Callees:
 *     sub_180061B54 @ 0x180061B54 (sub_180061B54.c)
 *     sub_18006278C @ 0x18006278C (sub_18006278C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C3970 @ 0x1801C3970 (sub_1801C3970.c)
 */

void __fastcall sub_180061860(DWORD a1, int a2, __int64 a3, _FILETIME a4, _DWORD *a5)
{
  __int64 v7; // rcx
  _OWORD *v8; // r9
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  size_t v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  _TP_TIMER *v16; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v18; // rbp
  DWORD LastError; // ebx
  __int64 v20; // r8
  void (__fastcall *v21)(char *, __int64 (*)(), __int64); // rax
  _FILETIME pftDueTime[2]; // [rsp+20h] [rbp-48h] BYREF

  if ( qword_1806D9EE0 && (!a2 || (unsigned int)(a2 - 100) <= 0x31) )
    qword_1806D9EE0(a1);
  if ( *a5 && byte_1806D7708 && !byte_1806D6848 && (!qword_1806D9EA8 || !(unsigned __int8)qword_1806D9EA8()) )
  {
    AcquireSRWLockExclusive(&stru_1806D7710);
    v8 = (_OWORD *)*((_QWORD *)&xmmword_1806D7738 + 1);
    v9 = xmmword_1806D7748;
    v10 = xmmword_1806D7748 - xmmword_1806D7738;
    pftDueTime[0].dwLowDateTime = a1;
    pftDueTime[1] = a4;
    if ( (unsigned __int64)(*((_QWORD *)&xmmword_1806D7738 + 1) - xmmword_1806D7738 + 16) >= (_QWORD)xmmword_1806D7748
                                                                                           - (_QWORD)xmmword_1806D7738 )
    {
      v11 = 16LL;
      if ( (unsigned __int64)(2 * v10) > 0x10 )
        v11 = 2 * v10;
      if ( !(unsigned __int8)sub_180061B54(&xmmword_1806D7738, v11) )
        goto LABEL_24;
      v9 = xmmword_1806D7748;
      v8 = (_OWORD *)*((_QWORD *)&xmmword_1806D7738 + 1);
    }
    v12 = 0LL;
    if ( (unsigned __int64)v8 < v9 )
      v12 = v9 - (_QWORD)v8;
    if ( v8 )
    {
      if ( v12 >= 0x10 )
      {
        *v8 = *(_OWORD *)&pftDueTime[0].dwLowDateTime;
LABEL_23:
        *((_QWORD *)&xmmword_1806D7738 + 1) += 16LL;
LABEL_24:
        if ( !byte_1806D7720 )
        {
          v16 = pti;
          if ( pti )
            goto LABEL_29;
          ThreadpoolTimer = CreateThreadpoolTimer(sub_18011D8D0, &byte_1806D7708, 0LL);
          v18 = pti;
          v16 = ThreadpoolTimer;
          if ( pti )
          {
            LastError = GetLastError();
            sub_1801C3970(v18);
            SetLastError(LastError);
          }
          pti = v16;
          if ( v16 )
          {
LABEL_29:
            pftDueTime[0] = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v16, pftDueTime, 0, 0x124F8u);
            byte_1806D7720 = 1;
          }
        }
        ReleaseSRWLockExclusive(&stru_1806D7710);
        goto LABEL_31;
      }
      memset(v8, 0, v12);
      *(_DWORD *)o__errno(v14, v13, v15) = 34;
    }
    else
    {
      *(_DWORD *)o__errno(v7, v9, v12) = 22;
    }
    o__invalid_parameter_noinfo();
    goto LABEL_23;
  }
LABEL_31:
  v20 = (unsigned int)a5[1];
  if ( (_DWORD)v20 )
    sub_18006278C(a1, (unsigned int)a5[2], v20, 0LL);
  if ( !a5[4] && byte_1806D7708 )
  {
    AcquireSRWLockExclusive(&stru_1806D7710);
    if ( !*((_QWORD *)&xmmword_1806D7728 + 1) )
    {
      v21 = (void (__fastcall *)(char *, __int64 (*)(), __int64))qword_1806D9ED0;
      *((_QWORD *)&xmmword_1806D7728 + 1) = 0LL;
      if ( qword_1806D9ED0 || (v21 = (void (__fastcall *)(char *, __int64 (*)(), __int64))qword_1806DA780) != 0LL )
        v21((char *)&xmmword_1806D7728 + 8, sub_18001E3C0, -1LL);
    }
    ReleaseSRWLockExclusive(&stru_1806D7710);
  }
}
