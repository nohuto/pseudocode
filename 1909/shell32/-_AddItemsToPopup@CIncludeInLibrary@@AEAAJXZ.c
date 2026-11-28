/*
 * XREFs of ?_AddItemsToPopup@CIncludeInLibrary@@AEAAJXZ @ 0x1804CA21C
 * Callers:
 *     ?OnSetChanged@CIncludeInLibrary@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z @ 0x1804C98B0 (-OnSetChanged@CIncludeInLibrary@@UEAAJPEAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@_J@Z.c)
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x1804C9990 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ShouldAllowLibraryEditing @ 0x18001F1C4 (ShouldAllowLibraryEditing.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030DE4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x1804CA0E8 (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 */

__int64 __fastcall CIncludeInLibrary::_AddItemsToPopup(CIncludeInLibrary *this)
{
  unsigned int v1; // ebx
  int v3; // esi
  void **v4; // r14
  unsigned __int64 v5; // rcx
  SIZE_T v6; // rax
  unsigned __int64 v7; // kr00_8
  unsigned int i; // r15d
  __int64 v9; // rcx
  LPVOID v11; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  void *v13; // [rsp+30h] [rbp-10h] BYREF

  v1 = 0;
  v3 = 0;
  if ( *((_QWORD *)this + 8) )
  {
    v4 = (void **)((char *)this + 96);
    if ( !*((_QWORD *)this + 12) )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, void **, LPVOID *))(**((_QWORD **)this + 9) + 40LL))(
             *((_QWORD *)this + 9),
             &v13,
             &v11);
      if ( !v3 )
      {
        v5 = (unsigned int)v13;
        v7 = (unsigned int)v13;
        v6 = 8LL * (unsigned int)v13;
        *((_DWORD *)this + 22) = 0;
        *v4 = 0LL;
        if ( is_mul_ok(v7, 8uLL) )
        {
          v3 = CTCoAllocPolicy::Alloc((void *)v5, 1, v6, v4);
          if ( v3 >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 112LL))(
              *((_QWORD *)this + 8),
              1LL,
              0LL);
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8), 1LL);
            for ( i = 0; i < (unsigned int)v13; ++i )
            {
              if ( v3 < 0 )
                break;
              if ( (unsigned int)ShouldAllowLibraryEditing(*((struct IShellItem **)v11 + i)) )
              {
                IUnknown_Set((IUnknown **)*v4 + *((int *)this + 22), *((IUnknown **)v11 + i));
                v9 = *((_QWORD *)*v4 + *((int *)this + 22));
                v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 40LL))(v9, 0LL, &pv);
                if ( v3 >= 0 )
                {
                  v3 = CIncludeInLibrary::_AddItemToPopup(
                         this,
                         *((struct IShellItem **)*v4 + *((int *)this + 22)),
                         (const unsigned __int16 *)pv,
                         *((_DWORD *)this + 22));
                  CoTaskMemFree(pv);
                }
                ++*((_DWORD *)this + 22);
              }
            }
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 120LL))(
              *((_QWORD *)this + 8),
              1LL,
              0xFFFFFFFFLL);
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 112LL))(
              *((_QWORD *)this + 8),
              1LL,
              1LL);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 128LL))(*((_QWORD *)this + 8), 0LL);
          }
        }
        else
        {
          v3 = -2147024362;
        }
        if ( (_DWORD)v13 )
        {
          do
            SafeRelease<IUpdatableItemSet>((__int64 *)v11 + v1++);
          while ( v1 < (unsigned int)v13 );
        }
        CoTaskMemFree(v11);
      }
    }
  }
  return (unsigned int)v3;
}
