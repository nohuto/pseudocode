/*
 * XREFs of ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180022F7C
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180022EF4 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020358 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     RegCloseKey @ 0x180033D90 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180045CC8 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180045F18 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18004644C (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18004680C (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18006049C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

__int64 __fastcall AppXMiniRepository::OpenWithSid(void *a1, __int64 a2, struct AppXMiniRepository **a3)
{
  unsigned __int16 *v3; // rdi
  int appended; // eax
  unsigned int v7; // ebx
  const unsigned __int16 *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edx
  int v11; // eax
  _QWORD *v12; // rdx
  unsigned int *v13; // rcx
  __int128 v14; // xmm0
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  void *v18; // [rsp+20h] [rbp-50h] BYREF
  __int64 v19; // [rsp+28h] [rbp-48h] BYREF
  PVOID v20; // [rsp+30h] [rbp-40h]
  int v21; // [rsp+38h] [rbp-38h]
  void **v22; // [rsp+40h] [rbp-30h] BYREF
  unsigned int *v23; // [rsp+48h] [rbp-28h]
  __int64 *v24; // [rsp+50h] [rbp-20h]
  unsigned int v25[2]; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+60h] [rbp-10h]
  int v27; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = 0LL;
  v19 = 0LL;
  *(_QWORD *)v25 = 0LL;
  P = 0LL;
  v27 = 0;
  v20 = 0LL;
  v21 = 0;
  appended = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v19);
  v7 = appended;
  if ( appended < 0 )
  {
    v16 = 110LL;
LABEL_28:
    v17 = (unsigned int)appended;
    goto LABEL_29;
  }
  v23 = (unsigned int *)&v19;
  v22 = &Common::StringBufferBuilder::`vftable';
  v24 = &v19;
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v22, 0x5Cu);
  v7 = appended;
  if ( appended < 0 )
  {
    v16 = 112LL;
    goto LABEL_28;
  }
  v8 = L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages";
  v9 = 1073741822LL;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v9;
  }
  while ( v9 );
  v7 = v9 == 0 ? 0x80070057 : 0;
  if ( v9 )
    v10 = 1073741822 - v9;
  else
    v10 = 0;
  if ( v9 )
  {
    v11 = Common::StringBuffer::SetValue(
            (Common::StringBuffer *)v25,
            L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages",
            v10);
    v3 = (unsigned __int16 *)P;
    v7 = v11;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x207,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v7);
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    v17 = v7;
    v16 = 113LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)v17);
    goto LABEL_16;
  }
  appended = Common::StringBuilder::InsertChars((Common::StringBuilder *)&v22, *v23, v3, v25[0]);
  v7 = appended;
  if ( appended < 0 )
  {
    v16 = 114LL;
    goto LABEL_28;
  }
  v18 = 0LL;
  Common::GlobalHeap::Alloc(0x28uLL, &v18);
  v12 = v18;
  if ( v18 )
  {
    v13 = v23;
    *(_QWORD *)v18 = 0LL;
    v12[1] = a1;
    v14 = *(_OWORD *)v13;
    *((_DWORD *)v12 + 8) = 0;
    *((_OWORD *)v12 + 1) = v14;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v20 = 0LL;
    v7 = 0;
    LODWORD(v19) = 0;
    v21 = 0;
    *a3 = (struct AppXMiniRepository *)v12;
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_16:
  if ( v20 )
    Common::GlobalHeap::Free(v20);
  if ( v3 )
    Common::GlobalHeap::Free(v3);
  return v7;
}
