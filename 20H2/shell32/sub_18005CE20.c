/*
 * XREFs of sub_18005CE20 @ 0x18005CE20
 * Callers:
 *     sub_180123D8C @ 0x180123D8C (sub_180123D8C.c)
 *     sub_180130CC0 @ 0x180130CC0 (sub_180130CC0.c)
 *     sub_18029041C @ 0x18029041C (sub_18029041C.c)
 *     sub_180290830 @ 0x180290830 (sub_180290830.c)
 *     sub_18029169C @ 0x18029169C (sub_18029169C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     SHELL32_764 @ 0x18005CA30 (SHELL32_764.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800844E0 @ 0x1800844E0 (sub_1800844E0.c)
 *     sub_180094224 @ 0x180094224 (sub_180094224.c)
 *     sub_1800943D8 @ 0x1800943D8 (sub_1800943D8.c)
 *     ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ_0 @ 0x1800A840C (-getTemplateArgumentList@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_1800A84FC @ 0x1800A84FC (sub_1800A84FC.c)
 *     sub_1800B2284 @ 0x1800B2284 (sub_1800B2284.c)
 *     sub_1800C78A0 @ 0x1800C78A0 (sub_1800C78A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_180123C88 @ 0x180123C88 (sub_180123C88.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 *     sub_1801C6118 @ 0x1801C6118 (sub_1801C6118.c)
 *     sub_1801C6F2C @ 0x1801C6F2C (sub_1801C6F2C.c)
 *     sub_1801E2FE0 @ 0x1801E2FE0 (sub_1801E2FE0.c)
 *     sub_180291944 @ 0x180291944 (sub_180291944.c)
 *     sub_1802919A0 @ 0x1802919A0 (sub_1802919A0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18005CE20(__int64 a1, __int64 a2, unsigned int a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  int v6; // edi
  DWORD CurrentProcessId; // eax
  HANDLE v8; // rax
  void *v9; // rbx
  int v10; // edx
  unsigned int v11; // ebx
  char v12; // al
  __int64 v13; // rdx
  volatile signed __int32 *v14; // rdx
  PSRWLOCK v15; // rcx
  signed int v17; // eax
  char v18; // bl
  int Ptr_high; // eax
  __int64 v20; // rdx
  void *v21; // rsi
  void *v22; // rbx
  HANDLE ProcessHeap; // rax
  void *v24; // rbx
  HANDLE v25; // rax
  __int64 v26; // rax
  unsigned int v27; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall **v34)(); // [rsp+70h] [rbp-90h] BYREF
  _BYTE v35[24]; // [rsp+78h] [rbp-88h] BYREF
  int v36; // [rsp+90h] [rbp-70h]
  RTL_SRWLOCK *v37; // [rsp+A0h] [rbp-60h]
  int v38; // [rsp+A8h] [rbp-58h]
  _BYTE v39[48]; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v40; // [rsp+E0h] [rbp-20h]
  char v41; // [rsp+E8h] [rbp-18h]
  LPVOID lpMem; // [rsp+188h] [rbp+88h]
  __int64 v43; // [rsp+190h] [rbp+90h]
  LPVOID v44[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  void *retaddr; // [rsp+3F8h] [rbp+2F8h]
  int v47; // [rsp+418h] [rbp+318h] BYREF

  v47 = a4;
  v29 = a2;
  v31 = a3;
  v5 = a5;
  v6 = -2147024809;
  if ( !a2 || !a5 )
    return (unsigned int)v6;
  *a5 = 0LL;
  ImageFileName[0] = 0;
  CurrentProcessId = GetCurrentProcessId();
  v8 = OpenProcess(0x410u, 0, CurrentProcessId);
  v9 = v8;
  v33[0] = v8;
  if ( v8 )
  {
    if ( K32GetProcessImageFileNameW(v8, ImageFileName, 0x104u) || (v17 = sub_180036360(), v17 >= 0) )
    {
      if ( v9 != (void *)-1LL )
        CloseHandle(v9);
    }
    else
    {
      sub_18006CA9C(retaddr, 280LL, "onecoreuap\\internal\\shell\\inc\\private\\OpenWithTelemetry.h", (unsigned int)v17);
      sub_1801C6118(v33);
    }
  }
  else
  {
    sub_1801BA57C();
    sub_1801C6118(v33);
  }
  sub_180123C88((unsigned int)&v34, v10, (unsigned int)&v29, (unsigned int)&v31, (__int64)&v47);
  if ( v47 == 1 )
  {
    v11 = v31;
    if ( v31 - 2 <= 1 )
    {
      v6 = sub_1800B2284(v29, v31, v5);
      if ( v6 != -2147024894 )
        goto LABEL_18;
      v6 = sub_180291944(v29, v11, v5);
      if ( v6 < 0 )
        v6 = sub_1802919A0(v29, v11, v5);
    }
    else
    {
      v32 = 0LL;
      v6 = SHELL32_764(&qword_1805F52A0, (__int64)&unk_1805F52B0, &v30);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 32LL))(v30, v29);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(__int64, __int128 *, __int64 *))v30)(v30, &xmmword_1805F52E0, &v32);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v32 + 24LL))(
               v32,
               458756LL,
               0LL,
               v5);
      if ( v32 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
  }
  else if ( v47 )
  {
    if ( v47 != 2 )
      goto LABEL_19;
    v6 = sub_1800B2284(v29, v31, v5);
  }
  else
  {
    v6 = sub_1802919A0(v29, v31, v5);
  }
  if ( v6 == -2147024894 )
  {
LABEL_35:
    v12 = 0;
    goto LABEL_20;
  }
LABEL_18:
  if ( v6 == -2147023741 )
    goto LABEL_35;
LABEL_19:
  v12 = 1;
LABEL_20:
  v13 = (unsigned int)v6;
  if ( !v12 )
    v13 = 0LL;
  UnDecorator::getTemplateArgumentList(&v34, v13);
  v34 = off_18058F010;
  v14 = (volatile signed __int32 *)v44[0];
  if ( !v44[0] )
    goto LABEL_23;
  sub_1800844E0(&v34, &SRWLock);
  v14 = (volatile signed __int32 *)v44[0];
  if ( v44[0] && *(_DWORD *)v44[0] == 1 )
  {
    v18 = 1;
  }
  else
  {
    v18 = 0;
    sub_1800C78A0(v44);
    v14 = (volatile signed __int32 *)v44[0];
  }
  v15 = SRWLock;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    v14 = (volatile signed __int32 *)v44[0];
  }
  if ( v18 )
  {
LABEL_23:
    v15 = v37;
    if ( LODWORD(v37->Ptr) == 1 )
    {
      Ptr_high = HIDWORD(v37[10].Ptr);
      v27 = Ptr_high;
      v20 = 2147942974LL;
      if ( Ptr_high < 0 )
        v20 = (unsigned int)Ptr_high;
      sub_1801C6F2C(v37, v20, &v27);
      sub_1800A84FC(&v34, v27);
      v14 = (volatile signed __int32 *)v44[0];
    }
  }
  if ( v14 )
  {
    if ( _InterlockedExchangeAdd(v14, 0xFFFFFFFF) == 1 )
    {
      v21 = v44[0];
      if ( v44[0] )
      {
        sub_1800943D8((char *)v44[0] + 8);
        sub_180111ECC(v21);
      }
    }
    v44[0] = 0LL;
  }
  if ( lpMem )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 )
    {
      v22 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v22);
    }
    lpMem = 0LL;
    v43 = 0LL;
  }
  if ( v41 )
  {
    v24 = v40;
    v25 = GetProcessHeap();
    HeapFree(v25, 0, v24);
    v41 = 0;
  }
  v40 = 0LL;
  if ( v38 == 1 )
  {
    v38 = 2;
    v26 = sub_180094224(v15, sub_1800C7AC0);
    sub_1801E2FE0(*(_QWORD *)(v26 + 8), v39);
  }
  v38 = 3;
  if ( v36 )
    sub_1800496AC((__int64)v35);
  if ( v6 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v6;
}
