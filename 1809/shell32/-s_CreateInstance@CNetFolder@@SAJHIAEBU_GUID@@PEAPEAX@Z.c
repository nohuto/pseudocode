/*
 * XREFs of ?s_CreateInstance@CNetFolder@@SAJHIAEBU_GUID@@PEAPEAX@Z @ 0x1803887F0
 * Callers:
 *     ?s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z @ 0x180388708 (-s_CreateAndInit@CNetFolder@@SAJPEBU_ITEMIDLIST_ABSOLUTE@@0HIPEBG1AEBU_GUID@@PEAPEAX@Z.c)
 *     CNetwork_CreateInstance @ 0x180388910 (CNetwork_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CNetFolder@@QEAA@HI@Z @ 0x18038181C (--0CNetFolder@@QEAA@HI@Z.c)
 *     ?_InitInstance@CNetFolder@@AEAAJXZ @ 0x180386740 (-_InitInstance@CNetFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CNetFolder::s_CreateInstance(int a1, int a2, const struct _GUID *a3, void **a4)
{
  CNetFolder *v8; // rax
  CNetFolder *v9; // rdi
  signed int inited; // ebx

  *a4 = 0LL;
  v8 = (CNetFolder *)DirectUI::HAllocAndZero((DirectUI *)0xE8);
  if ( v8 )
    v9 = CNetFolder::CNetFolder(v8, a1, a2);
  else
    v9 = 0LL;
  inited = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    inited = CNetFolder::_InitInstance(v9);
    if ( inited >= 0 )
      inited = (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v9 + 3))(
                 *((_QWORD *)v9 + 3),
                 a3,
                 a4);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 3) + 16LL))(*((_QWORD *)v9 + 3));
  }
  return (unsigned int)inited;
}
