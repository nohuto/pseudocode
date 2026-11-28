/*
 * XREFs of ?_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z @ 0x18054D65C
 * Callers:
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x18054B180 (-GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuSFToolbar::_GetFolderForCreateViewObject(
        CMenuSFToolbar *this,
        int a2,
        struct IShellFolder **a3)
{
  struct IShellFolder **v3; // r12
  __int64 v5; // rcx
  int v6; // esi
  int v7; // ebp
  unsigned int i; // r14d
  _DWORD *v9; // rax
  _DWORD *v10; // rbx
  __int64 result; // rax
  HRESULT v12; // ebx
  __int64 v13; // r14
  _DWORD *v14; // rax
  _DWORD *v15; // rsi
  __int64 *v16; // rbp
  int v17; // r15d
  unsigned int j; // r13d
  int v19; // eax
  unsigned int k; // edi
  __int64 v21; // r10
  LPVOID *v22; // rdi
  __int64 *v23; // rbp
  LPVOID ppv; // [rsp+50h] [rbp-68h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-60h] BYREF
  IID rclsid; // [rsp+60h] [rbp-58h] BYREF

  *a3 = 0LL;
  v3 = a3;
  if ( (*((_DWORD *)this + 106) & 0x200) == 0 )
  {
    *a3 = (struct IShellFolder *)*((_QWORD *)this + 27);
    v5 = *((_QWORD *)this + 27);
LABEL_40:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0LL;
  }
  v6 = 0;
  v7 = 0;
  for ( i = 0;
        (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 65) + 128LL))(
          *((_QWORD *)this + 65),
          i,
          &v27) >= 0;
        ++i )
  {
    v9 = operator new(0x38uLL);
    v10 = v9;
    if ( !v9 )
      return 2147942414LL;
    *v9 = 56;
    v9[1] = 16;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)this + 65) + 144LL))(
           *((_QWORD *)this + 65),
           v27,
           v9) >= 0 )
    {
      if ( v10[12] == *((_DWORD *)this + 135) )
        ++v6;
      else
        ++v7;
    }
    CZeroInitNew::operator delete(v10, (const struct std::nothrow_t *)0x38);
  }
  if ( !v6 || !v7 )
  {
    *v3 = (struct IShellFolder *)*((_QWORD *)this + 27);
    v5 = *((_QWORD *)this + 27);
    goto LABEL_40;
  }
  result = IUnknown_GetClassID(*((_QWORD *)this + 27), &rclsid);
  if ( (int)result >= 0 )
  {
    v12 = CoCreateInstance(&rclsid, 0LL, 1u, &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, &ppv);
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 65) + 128LL))(
              *((_QWORD *)this + 65),
              0xFFFFFFFFLL,
              0LL);
      if ( v12 < 0 )
        goto LABEL_37;
      v13 = 0LL;
      v14 = operator new(saturated_mul((unsigned __int16)v12, 0x38uLL));
      v15 = v14;
      if ( v14 )
      {
        v16 = (__int64 *)(v14 + 12);
        v17 = 65280;
        for ( j = 0;
              (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 65) + 128LL))(
                *((_QWORD *)this + 65),
                j,
                &v27) >= 0;
              ++j )
        {
          *((_DWORD *)v16 - 11) = 31;
          *((_DWORD *)v16 - 12) = 56;
          v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 65) + 144LL))(
                  *((_QWORD *)this + 65),
                  v27);
          if ( v12 < 0 )
            break;
          if ( (*(_DWORD *)v16 == *((_DWORD *)this + 135)) == a2 )
          {
            v19 = *((_DWORD *)v16 - 10);
            v16 += 7;
            v17 &= ~v19;
            v13 = (unsigned int)(v13 + 1);
          }
          else
          {
            SafeRelease<IUpdatableItemSet>(v16 - 4);
            CoTaskMemFree((LPVOID)*(v16 - 1));
          }
        }
        v3 = a3;
        if ( (_DWORD)v13 )
          v15[2] |= v17;
        for ( k = 0;
              v12 >= 0;
              v12 = (*(__int64 (__fastcall **)(LPVOID, _DWORD *, _QWORD, _QWORD, _DWORD, _DWORD))(*(_QWORD *)ppv + 104LL))(
                      ppv,
                      &v15[v21 + 6],
                      *(_QWORD *)&v15[v21 + 4],
                      *(_QWORD *)&v15[v21 + 10],
                      v15[v21 + 2],
                      v15[v21 + 12]) )
        {
          if ( k >= (unsigned int)v13 )
            break;
          v21 = 14LL * k++;
        }
        if ( (_DWORD)v13 )
        {
          v22 = (LPVOID *)(v15 + 10);
          v23 = (__int64 *)(v15 + 4);
          do
          {
            SafeRelease<IUpdatableItemSet>(v23);
            CoTaskMemFree(*v22);
            v23 += 7;
            v22 += 7;
            --v13;
          }
          while ( v13 );
        }
        CZeroInitNew::operator delete(v15);
      }
      else
      {
        v12 = -2147024882;
      }
      if ( v12 < 0 )
LABEL_37:
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      else
        *v3 = (struct IShellFolder *)ppv;
    }
    return (unsigned int)v12;
  }
  return result;
}
