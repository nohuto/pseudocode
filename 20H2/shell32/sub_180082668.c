/*
 * XREFs of sub_180082668 @ 0x180082668
 * Callers:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 * Callees:
 *     sub_18001A328 @ 0x18001A328 (sub_18001A328.c)
 *     sub_180024BB4 @ 0x180024BB4 (sub_180024BB4.c)
 *     sub_1800824F0 @ 0x1800824F0 (sub_1800824F0.c)
 *     sub_180082890 @ 0x180082890 (sub_180082890.c)
 *     sub_1800828F0 @ 0x1800828F0 (sub_1800828F0.c)
 *     sub_18008296C @ 0x18008296C (sub_18008296C.c)
 *     sub_180082C10 @ 0x180082C10 (sub_180082C10.c)
 *     sub_180082CD4 @ 0x180082CD4 (sub_180082CD4.c)
 *     sub_1800A511C @ 0x1800A511C (sub_1800A511C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180082668(IID *ObjectCLSID, const WCHAR *a2, __int128 *a3, int a4, unsigned int a5, __int64 a6)
{
  unsigned int v7; // ebx
  int v8; // r15d
  int v11; // r14d
  __int128 v12; // xmm1
  BOOL v13; // edi
  _QWORD *v14; // rdi
  unsigned int v15; // eax
  int v16; // r9d
  __int64 v17; // r11
  __int64 *v18; // rbx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v23; // r15
  size_t Size; // [rsp+28h] [rbp-A1h]
  unsigned int v25; // [rsp+30h] [rbp-99h] BYREF
  __int64 v26; // [rsp+38h] [rbp-91h]
  ULONGLONG pullFlags; // [rsp+40h] [rbp-89h] BYREF
  _OWORD Buf1[2]; // [rsp+48h] [rbp-81h] BYREF
  int v29[20]; // [rsp+70h] [rbp-59h] BYREF

  v7 = 0;
  v26 = a6;
  v25 = 0;
  v8 = a4;
  LODWORD(pullFlags) = a4;
  v11 = 0;
  AcquireSRWLockShared(&stru_1806D80A0);
  v12 = *a3;
  Buf1[0] = *ObjectCLSID;
  Buf1[1] = v12;
  v13 = 1;
  if ( (unsigned int)sub_180082890() )
  {
    v14 = qword_1806D73D8;
    if ( *((_QWORD *)qword_1806D73D8 + 2) )
    {
      if ( *(_QWORD *)qword_1806D73D8 )
      {
        v15 = (*(__int64 (__fastcall **)(_OWORD *, __int64, _QWORD))qword_1806D73D8)(
                Buf1,
                32LL,
                *((unsigned int *)qword_1806D73D8 + 3));
        v17 = v14[2];
      }
      else
      {
        v15 = (unsigned int)sub_1800A511C(Buf1, 32LL) % *((_DWORD *)v14 + 3);
      }
      v18 = *(__int64 **)(v17 + 8LL * v15);
      if ( v18 )
      {
        v23 = *((unsigned int *)v14 + 8);
        do
        {
          if ( *((_DWORD *)v18 + 2) == 32 && !memcmp(Buf1, (char *)v18 + v23, 0x20uLL) )
            break;
          v18 = (__int64 *)*v18;
        }
        while ( v18 );
        v8 = pullFlags;
      }
      LODWORD(Size) = 4;
      v19 = sub_1800828F0((int)v14, (int)v18, 0, v16, &v25, Size);
      v7 = v25;
      v13 = 1;
      if ( v19 >= 0 )
        v11 = 1;
    }
    else
    {
      v13 = 1;
    }
  }
  ReleaseSRWLockShared(&stru_1806D80A0);
  if ( !v11 )
  {
    if ( (unsigned int)sub_180082CD4(v20, a2) )
      goto LABEL_28;
    if ( (unsigned __int8)sub_180082C10() && !sub_18001A328((__int64)a2) )
      v13 = sub_180024BB4(a2);
    v21 = ApphelpCheckShellObject(ObjectCLSID, 1, &pullFlags);
    if ( !v21 )
      goto LABEL_28;
    if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(a3, v29, 39LL) >= 0 )
      v21 = sub_18008296C((int)a2, (int)v29, v8, (a5 >> 1) & 1);
    if ( v21 )
      v7 = v13 + 1;
    else
LABEL_28:
      v7 = 0;
    sub_1800824F0((__int128 *)ObjectCLSID, a3, v7);
  }
  return v7;
}
