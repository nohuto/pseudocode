/*
 * XREFs of ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x1800113F4
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001136C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000A460 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180011BEC (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     RegCloseKey @ 0x1800342F0 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18003D424 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18003D90C (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18003DBB4 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall AppXMiniRepository::OpenWithSid(void *a1, __int64 a2, struct AppXMiniRepository **a3)
{
  int appended; // eax
  unsigned int v6; // ebx
  PVOID v7; // rdi
  int inserted; // eax
  _QWORD *v9; // rdx
  unsigned int *v10; // rcx
  __int128 v11; // xmm0
  __int64 v13; // rdx
  PVOID v14[2]; // [rsp+28h] [rbp-48h] BYREF
  int v15; // [rsp+38h] [rbp-38h]
  const int *v16; // [rsp+40h] [rbp-30h] BYREF
  unsigned int *v17; // [rsp+48h] [rbp-28h]
  PVOID *v18; // [rsp+50h] [rbp-20h]
  PVOID P[2]; // [rsp+58h] [rbp-18h] BYREF
  int v20; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  void *v22; // [rsp+A8h] [rbp+38h] BYREF

  v20 = 0;
  v15 = 0;
  *(_OWORD *)P = 0LL;
  *(_OWORD *)v14 = 0LL;
  appended = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)v14);
  v6 = appended;
  if ( appended < 0 )
  {
    v13 = 110LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)appended);
    v7 = P[1];
    goto LABEL_9;
  }
  v17 = (unsigned int *)v14;
  v16 = &Common::StringBufferBuilder::`vftable';
  v18 = v14;
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v16, 0x5Cu);
  v6 = appended;
  if ( appended < 0 )
  {
    v13 = 112LL;
    goto LABEL_17;
  }
  appended = Common::StringBuffer::SetValueFromString(
               (Common::StringBuffer *)P,
               L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
  v6 = appended;
  if ( appended < 0 )
  {
    v13 = 113LL;
    goto LABEL_17;
  }
  v7 = P[1];
  inserted = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v16,
               *v17,
               (const unsigned __int16 *)P[1],
               (unsigned int)P[0]);
  v6 = inserted;
  if ( inserted < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)inserted);
  }
  else
  {
    v22 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x28, &v22);
    v9 = v22;
    if ( v22 )
    {
      v10 = v17;
      *(_QWORD *)v22 = 0LL;
      v9[1] = a1;
      v11 = *(_OWORD *)v10;
      *((_DWORD *)v9 + 8) = 0;
      *((_OWORD *)v9 + 1) = v11;
    }
    if ( v9 )
    {
      v14[1] = 0LL;
      LODWORD(v14[0]) = 0;
      v15 = 0;
      v6 = 0;
      *a3 = (struct AppXMiniRepository *)v9;
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x82,
        (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)0x8007000ELL);
    }
  }
LABEL_9:
  if ( v14[1] )
    Common::GlobalHeap::Free(v14[1]);
  if ( v7 )
    Common::GlobalHeap::Free(v7);
  return v6;
}
