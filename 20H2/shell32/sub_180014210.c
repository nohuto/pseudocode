/*
 * XREFs of sub_180014210 @ 0x180014210
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180033C5C @ 0x180033C5C (sub_180033C5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180014210(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // edi
  unsigned int v7; // r15d
  int v8; // ebx
  _RTL_CRITICAL_SECTION *v9; // rax
  _RTL_CRITICAL_SECTION *v10; // rax
  unsigned int v12; // eax
  unsigned int v13; // esi
  unsigned int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF

  v6 = -1;
  v7 = -1;
  v15 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         0LL,
         &stru_1805F3BD0,
         &v15);
  if ( v8 >= 0 )
  {
    if ( *(int *)Global_WindowsStorage_ccIcon() <= 16 )
      v8 = -2147467259;
    else
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 296LL))(v15, a3, 0LL);
    if ( v8 < 0 )
    {
      v16 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
             a2,
             1LL,
             &stru_1805F3BD0,
             &v16);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 296LL))(v16, a3, 0LL);
        if ( v8 >= 0 )
        {
          v12 = sub_180033C5C(115LL);
          v13 = v12;
          if ( v12 == -1 )
          {
            v8 = -2147467259;
          }
          else
          {
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 296LL))(v15, v12, 0LL);
            if ( v8 >= 0 )
            {
              v6 = v13;
              v7 = a3;
            }
          }
        }
      }
      sub_180005630(&v16);
    }
    else
    {
      v6 = a3;
    }
    if ( v8 < 0 )
    {
      if ( v15 )
      {
        v14 = sub_180033C5C(0LL);
        v6 = v14;
        if ( v14 == -1 )
        {
          v8 = -2147467259;
          goto LABEL_10;
        }
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 296LL))(v15, v14, 0LL);
        if ( v8 < 0 )
          goto LABEL_10;
      }
      if ( v8 < 0 )
        goto LABEL_10;
    }
    v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v9);
    if ( *(LPVOID *)(a1 + 16) == qword_1806D71A8 )
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, a3, v6, v7);
    else
      v8 = -2147467259;
    v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v10);
  }
LABEL_10:
  sub_180005630(&v15);
  return (unsigned int)v8;
}
