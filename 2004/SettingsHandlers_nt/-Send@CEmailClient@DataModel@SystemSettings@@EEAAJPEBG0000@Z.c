/*
 * XREFs of ?Send@CEmailClient@DataModel@SystemSettings@@EEAAJPEBG0000@Z @ 0x1800AEBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800614A8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CEmailClient::Send(
        SystemSettings::DataModel::CEmailClient *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  int v9; // eax
  LPVOID v10; // rcx
  void *v11; // rbx
  HMODULE Library; // rax
  HMODULE v13; // rdi
  FARPROC ProcAddress; // rax
  LPVOID pv[3]; // [rsp+38h] [rbp-89h] BYREF
  _DWORD v17[2]; // [rsp+50h] [rbp-71h] BYREF
  const unsigned __int16 *v18; // [rsp+58h] [rbp-69h]
  __int128 v19; // [rsp+60h] [rbp-61h]
  __int64 v20; // [rsp+70h] [rbp-51h]
  __int64 v21; // [rsp+78h] [rbp-49h] BYREF
  int v22; // [rsp+80h] [rbp-41h]
  int v23; // [rsp+84h] [rbp-3Dh]
  const unsigned __int16 *v24; // [rsp+88h] [rbp-39h]
  const unsigned __int16 *v25; // [rsp+90h] [rbp-31h]
  __int64 v26; // [rsp+98h] [rbp-29h]
  __int64 v27; // [rsp+A0h] [rbp-21h]
  _BYTE v28[8]; // [rsp+A8h] [rbp-19h] BYREF
  const unsigned __int16 *v29; // [rsp+B0h] [rbp-11h]
  const unsigned __int16 *v30; // [rsp+B8h] [rbp-9h]
  int v31; // [rsp+E8h] [rbp+27h]
  _DWORD *v32; // [rsp+F0h] [rbp+2Fh]
  int v33; // [rsp+F8h] [rbp+37h]
  __int64 *v34; // [rsp+100h] [rbp+3Fh]

  v27 = -2LL;
  memset_0(v28, 0, 0x60uLL);
  v29 = a3;
  v30 = a4;
  v17[0] = 0;
  v19 = 0LL;
  v20 = 0LL;
  v17[1] = 1;
  v18 = a2;
  memset(pv, 0, sizeof(pv));
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)pv,
         (__int64)L"SMTP:%ws",
         a2);
  v10 = (LPVOID)v19;
  v11 = pv[0];
  if ( v9 >= 0 )
    v10 = pv[0];
  *(_QWORD *)&v19 = v10;
  v31 = 1;
  v32 = v17;
  v21 = 0LL;
  v23 = 0;
  v26 = 0LL;
  v22 = -1;
  v24 = a5;
  v25 = a6;
  v33 = 1;
  v34 = &v21;
  Library = LoadLibraryExW(L"mapi32.dll", 0LL, 0x800u);
  v13 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "MAPISendMailW");
    if ( ProcAddress )
      ((void (__fastcall *)(_QWORD, _QWORD, _BYTE *, __int64, _DWORD))ProcAddress)(0LL, 0LL, v28, 13LL, 0);
    FreeLibrary(v13);
  }
  if ( v11 )
    CoTaskMemFree(v11);
  return 0LL;
}
