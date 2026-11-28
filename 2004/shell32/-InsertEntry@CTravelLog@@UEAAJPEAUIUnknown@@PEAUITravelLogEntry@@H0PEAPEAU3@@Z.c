/*
 * XREFs of ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x18038B550
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x18008D33C (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ??0CTravelEntry@@QEAA@H@Z @ 0x18008D3AC (--0CTravelEntry@@QEAA@H@Z.c)
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x18008D7A0 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x18038BD7C (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z @ 0x18038BDC0 (-SetPrev@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z @ 0x18038C538 (-_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::InsertEntry(
        CTravelLog *this,
        struct IUnknown *a2,
        struct ITravelLogEntry *a3,
        int a4,
        struct IUnknown *a5,
        struct ITravelLogEntry **ppv)
{
  struct CTravelEntry *v9; // rbx
  struct CTravelEntry *v10; // rax
  CTravelEntry *v11; // rdi
  struct CTravelEntry *v13; // rdx
  volatile signed __int32 *v14; // rdx
  int v15; // ebx
  struct CTravelEntry *v16[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF

  if ( ppv )
    *ppv = 0LL;
  CTravelLog::_FindEntryByPunk((CTravelLog *)((char *)this - 8), a2, a3, v16);
  v9 = v16[0];
  if ( !v16[0] )
  {
    v9 = (struct CTravelEntry *)*((_QWORD *)this + 4);
    v16[0] = v9;
  }
  v10 = (struct CTravelEntry *)operator new(0x90uLL);
  v16[1] = v10;
  if ( v10 )
    v11 = CTravelEntry::CTravelEntry(v10, 0);
  else
    v11 = 0LL;
  if ( !v11 )
    return 2147942414LL;
  if ( a4 )
  {
    v13 = (struct CTravelEntry *)*((_QWORD *)v9 + 15);
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v9 + 8);
      v13 = (struct CTravelEntry *)*((_QWORD *)v9 + 15);
      v9 = v16[0];
    }
    CTravelEntry::SetPrev(v11, v13);
    CTravelEntry::SetPrev(v9, v11);
    if ( v9 == *((struct CTravelEntry **)this + 6) )
      *((_QWORD *)this + 6) = v11;
  }
  else
  {
    v14 = (volatile signed __int32 *)*((_QWORD *)v9 + 16);
    if ( v14 )
    {
      _InterlockedIncrement(v14 + 8);
      v9 = v16[0];
    }
    CTravelEntry::SetNext(v11, (struct CTravelEntry *)v14);
    CTravelEntry::SetNext(v9, v11);
  }
  v15 = CTravelEntry::Update((void **)v11, a5, 0, 0);
  *((_DWORD *)this + 6) += CTravelEntry::Size(v11);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &v17) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 88LL))(v17);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    v15 = 0;
  }
  if ( v15 >= 0 )
  {
    if ( ppv )
      return (unsigned int)QISearch(v11, &stru_1805985C0, &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8, (void **)ppv);
  }
  return (unsigned int)v15;
}
