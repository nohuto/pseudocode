/*
 * XREFs of sub_180048488 @ 0x180048488
 * Callers:
 *     SHELL32_AreAllItemsAvailable @ 0x180048430 (SHELL32_AreAllItemsAvailable.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 *     sub_180048644 @ 0x180048644 (sub_180048644.c)
 *     sub_1800486F8 @ 0x1800486F8 (sub_1800486F8.c)
 *     sub_1800487A4 @ 0x1800487A4 (sub_1800487A4.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180061D94 @ 0x180061D94 (sub_180061D94.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800B5E90 @ 0x1800B5E90 (sub_1800B5E90.c)
 *     sub_1800C02D8 @ 0x1800C02D8 (sub_1800C02D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C5F70 @ 0x1801C5F70 (sub_1801C5F70.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180325B18 @ 0x180325B18 (sub_180325B18.c)
 *     sub_180325BC0 @ 0x180325BC0 (sub_180325BC0.c)
 *     sub_18032629C @ 0x18032629C (sub_18032629C.c)
 *     sub_180326348 @ 0x180326348 (sub_180326348.c)
 *     sub_1803276EC @ 0x1803276EC (sub_1803276EC.c)
 *     sub_180327798 @ 0x180327798 (sub_180327798.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180048488(char a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v12; // r14d
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rdi
  int v15; // eax
  void *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, _QWORD, __int64 *); // rdi
  int v20; // eax
  int StorageProviderDisplayName; // eax
  int v22; // eax
  __int64 v23; // r8
  char v24; // bl
  void *v25; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v27; // rax
  _BYTE v28[8]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v29; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v30; // [rsp+30h] [rbp-D0h]
  unsigned int v31; // [rsp+38h] [rbp-C8h]
  __int64 v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+48h] [rbp-B8h]
  __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38; // [rsp+70h] [rbp-90h]
  __int64 v39; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+88h] [rbp-78h]
  __int64 v42; // [rsp+90h] [rbp-70h]
  _BYTE v43[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 (__fastcall **v44)(); // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v45[3]; // [rsp+A8h] [rbp-58h] BYREF
  int v46; // [rsp+C0h] [rbp-40h]
  int *v47; // [rsp+C8h] [rbp-38h]
  int *v48; // [rsp+D0h] [rbp-30h]
  int v49; // [rsp+D8h] [rbp-28h] BYREF
  char v50; // [rsp+DCh] [rbp-24h]
  _BYTE v51[32]; // [rsp+E0h] [rbp-20h] BYREF
  int v52; // [rsp+100h] [rbp+0h] BYREF
  const char *v53; // [rsp+108h] [rbp+8h]
  LPVOID lpMem; // [rsp+110h] [rbp+10h]
  char v55; // [rsp+118h] [rbp+18h]
  __int64 v56; // [rsp+120h] [rbp+20h]
  _BYTE v57[144]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v58; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v59; // [rsp+1C0h] [rbp+C0h]
  __int64 v60; // [rsp+1D0h] [rbp+D0h] BYREF
  _QWORD v61[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  void *retaddr; // [rsp+368h] [rbp+268h]

  v45[0] = 0LL;
  v45[1] = &v44;
  v45[2] = 0LL;
  v46 = 0;
  v47 = &v52;
  v48 = &v49;
  v49 = 0;
  v50 = 0;
  v55 = 0;
  v52 = 0;
  v53 = "AreAllItemsAvailable";
  lpMem = 0LL;
  v56 = 1LL;
  v58 = 0LL;
  memset(v57, 0, sizeof(v57));
  v59 = 0LL;
  v60 = 0LL;
  v44 = off_18058B7C0;
  sub_1800486F8(&v44);
  v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 56LL))(a3, v43);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v36 = 0LL;
    sub_18001DEC0(&v36);
    v9 = sub_180061D94(a3, v8, &v34, &v36);
    v7 = v9;
    if ( v9 < 0 )
    {
      sub_18006CA9C(retaddr, 784LL, "shell\\shell32\\itemhelp.cpp", (unsigned int)v9);
      goto LABEL_5;
    }
    if ( !v36 )
    {
LABEL_4:
      sub_180048644(&v44, (unsigned int)v34, 0LL);
      v7 = 0;
LABEL_5:
      sub_18001DEC0(&v36);
      goto LABEL_6;
    }
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v36 + 56LL))(v36, &v35) < 0 )
    {
      sub_1801E13B8(retaddr, 788LL, "shell\\shell32\\itemhelp.cpp");
      goto LABEL_4;
    }
    if ( !v35 )
      goto LABEL_4;
    v7 = -2144927678;
    v12 = v34;
    if ( !a2 && !a1 )
    {
LABEL_37:
      sub_180048644(&v44, v12, v7);
      goto LABEL_5;
    }
    v34 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v13 = v36;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v36 + 64LL);
    sub_18001DEC0(&v34);
    v15 = v14(v13, 0LL, &v34);
    v16 = retaddr;
    if ( v15 >= 0 )
    {
      v18 = v34;
      v19 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v34 + 40LL);
      sub_1800B14A0(&v40);
      v41 = -1LL;
      v42 = -1LL;
      v20 = v19(v18, 0LL, &v40);
      v16 = retaddr;
      if ( v20 >= 0 )
      {
        sub_1800B14A0(&v37);
        v38 = -1LL;
        v39 = -1LL;
        StorageProviderDisplayName = FECommon_GetStorageProviderDisplayName(v34, &v37);
        v16 = retaddr;
        if ( StorageProviderDisplayName >= 0 )
        {
          sub_180325B18(v61, "ItemsUnavailableDialog");
          v61[0] = off_1805BC010;
          sub_1803276EC(v61);
          v29 = v35;
          v30 = a2;
          v31 = v12;
          v32 = v37;
          v33 = v40;
          v28[0] = 0;
          v22 = sub_180326348(&v29, v28);
          v24 = v28[0];
          if ( v22 >= 0 )
          {
            if ( v28[0] )
            {
              if ( (v12 & 0x40) == 0 && (int)FECommon_PerformCloudFilePinAction(a2, v36, 1LL) < 0 )
                sub_1801E13B8(retaddr, 814LL, "shell\\shell32\\itemhelp.cpp");
              if ( (v12 & 4) != 0 )
                v7 = 0;
            }
          }
          else
          {
            sub_1801E13B8(retaddr, 809LL, "shell\\shell32\\itemhelp.cpp");
          }
          LOBYTE(v23) = v24;
          sub_180327798(v61, v12, v23, v35);
          v61[0] = off_1805BC010;
          sub_18032629C(v61);
          sub_180325BC0(v61);
          goto LABEL_36;
        }
        v17 = 801LL;
      }
      else
      {
        v17 = 800LL;
      }
    }
    else
    {
      v17 = 799LL;
    }
    sub_1801E13B8(v16, v17, "shell\\shell32\\itemhelp.cpp");
LABEL_36:
    sub_1800B14A0(&v37);
    sub_1800B14A0(&v40);
    sub_18001DEC0(&v34);
    goto LABEL_37;
  }
  sub_18006CA9C(retaddr, 780LL, "shell\\shell32\\itemhelp.cpp", (unsigned int)v6);
LABEL_6:
  v44 = off_18058B7C0;
  sub_180048440(&v44);
  sub_1800C02D8(&v60);
  sub_1800B5E90(&v58);
  if ( v55 )
  {
    v25 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v25);
    v55 = 0;
  }
  lpMem = 0LL;
  if ( v49 == 1 )
  {
    v49 = 2;
    v27 = sub_1800487A4(v10, sub_1800C6820);
    sub_1801C5F70(*(_QWORD *)(v27 + 8), v51);
  }
  v49 = 3;
  if ( v46 )
    sub_1800496AC(v45);
  return v7;
}
