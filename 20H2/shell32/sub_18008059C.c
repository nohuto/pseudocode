/*
 * XREFs of sub_18008059C @ 0x18008059C
 * Callers:
 *     sub_1800C2310 @ 0x1800C2310 (sub_1800C2310.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180080860 @ 0x180080860 (sub_180080860.c)
 *     sub_1800830C0 @ 0x1800830C0 (sub_1800830C0.c)
 *     sub_180091EFC @ 0x180091EFC (sub_180091EFC.c)
 *     sub_180092038 @ 0x180092038 (sub_180092038.c)
 *     sub_1800923A4 @ 0x1800923A4 (sub_1800923A4.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_2 @ 0x18009244C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_2.c)
 *     sub_1800B302C @ 0x1800B302C (sub_1800B302C.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     sub_1800C5954 @ 0x1800C5954 (sub_1800C5954.c)
 *     sub_1800C5EA4 @ 0x1800C5EA4 (sub_1800C5EA4.c)
 *     sub_1800C6740 @ 0x1800C6740 (sub_1800C6740.c)
 *     sub_1800C6764 @ 0x1800C6764 (sub_1800C6764.c)
 *     sub_1800C6A84 @ 0x1800C6A84 (sub_1800C6A84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180127184 @ 0x180127184 (sub_180127184.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18008059C(RTL_SRWLOCK *a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64 *); // rdi
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  int v14; // edx
  _QWORD v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v20[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h]
  _QWORD v22[40]; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v24; // [rsp+1D8h] [rbp+D8h]
  void *retaddr; // [rsp+208h] [rbp+108h]

  sub_1800923A4(v22, "ShellNew_CentennialCacheGeneration");
  v22[0] = off_180591460;
  sub_180091EFC(v22);
  AcquireSRWLockExclusive(a1 + 4);
  v15[1] = a1 + 4;
  sub_1800C6740(a1[5].Ptr);
  sub_180127184(&a1[5], v15);
  sub_1800C5EA4(a1);
  v3 = (_DWORD *)sub_1800487A4(v2, sub_1800C6820)[1];
  if ( *v3 > 5u )
    sub_1800830C0((int)v3, (int)&dword_18061D1C1, 0, 0, 2u, (PEVENT_DATA_DESCRIPTOR)&hstringHeader);
  v19 = 0LL;
  v24 = 0LL;
  sub_1800B6C34(&hstringHeader, L"Windows.Internal.StateRepository.FileTypeAssociation");
  v4 = sub_1800C6A84(v24, &v19);
  v5 = v4;
  if ( v4 == -2147221164 )
  {
    v5 = 0;
  }
  else
  {
    if ( v4 >= 0 )
    {
      v18 = 0LL;
      v6 = v19;
      v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v19 + 296LL);
      sub_18001D3AC(&v18);
      v8 = v7(v6, 0LL, &v18);
      v5 = v8;
      if ( v8 < 0 )
      {
        v14 = 532;
      }
      else
      {
        v16 = 0;
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 56LL))(v18, &v16);
        v5 = v8;
        if ( v8 >= 0 )
        {
          v20[0] = 0;
          v20[2] = 0;
          v21 = 0LL;
          v20[1] = 31;
          v9 = 0;
          if ( v16 )
          {
            while ( 1 )
            {
              v17 = 0LL;
              v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 48LL))(v18, v9, &v17);
              v5 = v10;
              if ( v10 < 0 )
                break;
              if ( (int)sub_180080860(a1, v20, v17) < 0 )
                sub_1801E13B8(retaddr, 545LL, "shell\\shell32\\unicpp\\statereponewmenucache.cpp");
              v11 = v17;
              if ( v17 )
              {
                v17 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              }
              if ( ++v9 >= v16 )
                goto LABEL_14;
            }
            sub_18006CA9C((int)retaddr, 542, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v10);
            sub_18001D3AC(&v17);
          }
          else
          {
LABEL_14:
            v12 = sub_1800C5954(a1, v20);
            v5 = v12;
            if ( v12 < 0 )
            {
              sub_18006CA9C((int)retaddr, 548, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v12);
            }
            else
            {
              sub_180092038(v22, v20[0]);
              v5 = 0;
            }
          }
          sub_1800B302C(v20);
          goto LABEL_17;
        }
        v14 = 535;
      }
      sub_18006CA9C((int)retaddr, v14, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v8);
LABEL_17:
      sub_18001D3AC(&v18);
      goto LABEL_18;
    }
    sub_18006CA9C((int)retaddr, 528, (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp", v4);
  }
LABEL_18:
  sub_18001D3AC(&v19);
  if ( v15[0] )
    sub_1800C6764(v15[0]);
  if ( a1 != (RTL_SRWLOCK *)-32LL )
    ReleaseSRWLockExclusive(a1 + 4);
  std::stringbuf::~stringbuf(v22);
  return v5;
}
