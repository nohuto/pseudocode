/*
 * XREFs of ??0CCommandButtonSite@@QEAA@PEAUIUnknown@@PEAUHWND__@@UtagRECT@@@Z @ 0x180324538
 * Callers:
 *     ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180325C3C (-s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z @ 0x1800E2A8C (--0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z.c)
 */

CCommandButtonSite *__fastcall CCommandButtonSite::CCommandButtonSite(
        CCommandButtonSite *this,
        struct IUnknown *a2,
        HWND a3,
        struct tagRECT *a4)
{
  __int128 v7; // xmm0
  CCommandButtonSite *result; // rax

  CObjectWithSite::CObjectWithSite(this, a2);
  v7 = (__int128)*a4;
  *(_QWORD *)this = &CCommandButtonSite::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CCommandButtonSite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CCommandButtonSite::`vftable'{for `ICommandButtonInfo'};
  result = this;
  *((_QWORD *)this + 5) = a3;
  *((_DWORD *)this + 8) = 1;
  *((_OWORD *)this + 3) = v7;
  return result;
}
