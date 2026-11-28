/*
 * XREFs of sub_180341DE0 @ 0x180341DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180340D68 @ 0x180340D68 (sub_180340D68.c)
 *     sub_180344BE4 @ 0x180344BE4 (sub_180344BE4.c)
 *     sub_180344E50 @ 0x180344E50 (sub_180344E50.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180341DE0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r12
  int v5; // ebx
  int v6; // esi
  int v7; // eax
  __int64 v8; // rax
  int v9; // r14d
  unsigned int v10; // edi
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  _QWORD pData[2]; // [rsp+50h] [rbp-30h] BYREF
  int v17; // [rsp+60h] [rbp-20h]
  LPVOID lpMem; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+74h] [rbp-Ch] BYREF

  *a2 = 0LL;
  v4 = a1 - 120;
  if ( (unsigned __int8)sub_180344E50(a1 - 120) )
  {
    v5 = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_1805F5510, &v12);
    if ( v5 >= 0 )
    {
      lpMem = 0LL;
      lpMem = sub_1800A86B0(5);
      if ( lpMem )
      {
        pData[0] = *(_QWORD *)(a1 + 64);
        pData[1] = &lpMem;
        v17 = 0;
        if ( SHCreateThread((LPTHREAD_START_ROUTINE)ShellHookProc, pData, 0x208u, sub_180345330) )
        {
          v5 = v17;
          if ( v17 >= 0 )
          {
            v6 = 0;
            do
            {
              if ( lpMem )
                v7 = *(_DWORD *)lpMem;
              else
                v7 = 0;
              if ( v6 >= v7 )
                break;
              v8 = sub_1800A7B40((int *)lpMem, v6);
              v5 = sub_180344BE4(v4, v8, &stru_1805F46A0, &v15);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 32LL))(v15, &v13);
                if ( v5 >= 0 )
                {
                  v19 = 0x40000000;
                  if ( !(*(unsigned int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 48LL))(
                          v13,
                          0x40000000LL,
                          &v19) )
                  {
                    v9 = 1;
                    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v20) < 0 )
                      goto LABEL_26;
                    v10 = 0;
                    do
                    {
                      if ( v10 >= v20 )
                        break;
                      if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                             v12,
                             v10,
                             &stru_1805F46A0,
                             &v14) >= 0 )
                      {
                        if ( sub_180340D68(v14, v13) )
                          v9 = 0;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                      }
                      ++v10;
                    }
                    while ( v9 );
                    if ( v9 )
LABEL_26:
                      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 40LL))(v12, v13);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              }
              ++v6;
            }
            while ( v5 >= 0 );
            if ( v5 >= 0 )
              v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v12)(v12, &stru_1805F5500, a2);
          }
        }
        else
        {
          v5 = -2147467259;
        }
      }
      else
      {
        v5 = -2147024882;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      if ( lpMem )
      {
        sub_1800A7830(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
        lpMem = 0LL;
        sub_1800B0EB0(0LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
