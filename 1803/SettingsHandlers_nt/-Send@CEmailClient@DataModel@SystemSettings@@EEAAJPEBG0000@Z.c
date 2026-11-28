/*
 * XREFs of ?Send@CEmailClient@DataModel@SystemSettings@@EEAAJPEBG0000@Z @ 0x1800E84C0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800B122C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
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
  __int64 v10; // rcx
  HMODULE Library; // rax
  HMODULE v12; // rbx
  FARPROC ProcAddress; // rax
  _QWORD v15[3]; // [rsp+38h] [rbp-89h] BYREF
  _BYTE v16[4]; // [rsp+50h] [rbp-71h] BYREF
  int v17; // [rsp+54h] [rbp-6Dh]
  const unsigned __int16 *v18; // [rsp+58h] [rbp-69h]
  __int64 v19; // [rsp+60h] [rbp-61h]
  __int64 v20; // [rsp+78h] [rbp-49h]
  _BYTE v21[8]; // [rsp+80h] [rbp-41h] BYREF
  int v22; // [rsp+88h] [rbp-39h]
  const unsigned __int16 *v23; // [rsp+90h] [rbp-31h]
  const unsigned __int16 *v24; // [rsp+98h] [rbp-29h]
  _BYTE v25[8]; // [rsp+A8h] [rbp-19h] BYREF
  const unsigned __int16 *v26; // [rsp+B0h] [rbp-11h]
  const unsigned __int16 *v27; // [rsp+B8h] [rbp-9h]
  int v28; // [rsp+E8h] [rbp+27h]
  _BYTE *v29; // [rsp+F0h] [rbp+2Fh]
  int v30; // [rsp+F8h] [rbp+37h]
  _BYTE *v31; // [rsp+100h] [rbp+3Fh]

  v20 = -2LL;
  memset_0(v25, 0, 0x60uLL);
  v26 = a3;
  v27 = a4;
  memset_0(v16, 0, 0x28uLL);
  v17 = 1;
  v18 = a2;
  memset(v15, 0, sizeof(v15));
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)v15,
         (size_t *)L"SMTP:%ws",
         a2);
  v10 = v19;
  if ( v9 >= 0 )
    v10 = v15[0];
  v19 = v10;
  v28 = 1;
  v29 = v16;
  memset_0(v21, 0, 0x28uLL);
  v22 = -1;
  v23 = a5;
  v24 = a6;
  v30 = 1;
  v31 = v21;
  Library = LoadLibraryExW(L"mapi32.dll", 0LL, 0x800u);
  v12 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "MAPISendMailW");
    if ( ProcAddress )
      ((void (__fastcall *)(_QWORD, _QWORD, _BYTE *, __int64, _DWORD))ProcAddress)(0LL, 0LL, v25, 13LL, 0);
    FreeLibrary(v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return 0LL;
}
