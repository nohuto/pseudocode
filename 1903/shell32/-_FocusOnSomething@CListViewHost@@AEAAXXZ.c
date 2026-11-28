/*
 * XREFs of ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x18007A628
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800792A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x18040BB40 (-Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z.c)
 * Callees:
 *     IListView_GetItemCount @ 0x18007A838 (IListView_GetItemCount.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_FocusOnSomething(CListViewHost *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // [rsp+30h] [rbp-30h] BYREF
  __int64 v5; // [rsp+38h] [rbp-28h] BYREF
  int v6; // [rsp+40h] [rbp-20h] BYREF
  int v7; // [rsp+44h] [rbp-1Ch] BYREF
  _BYTE v8[8]; // [rsp+48h] [rbp-18h] BYREF

  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 108))(
         *((_QWORD *)this + 108),
         &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc,
         &v4) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 32LL))(v4, &v6);
    if ( v6 == -1 )
    {
      v5 = -1LL;
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 108) + 328LL))(
        *((_QWORD *)this + 108),
        -1LL,
        1LL,
        &v5);
      if ( (_DWORD)v5 == -1
        && ((*((_DWORD *)this + 210) & 0x200) == 0
         || (*(int (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 108) + 880LL))(*((_QWORD *)this + 108), v8) < 0) )
      {
        if ( (int)IListView_GetItemCount(*((_QWORD *)this + 108), v2, v3) <= 0 )
        {
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v7);
          if ( v7 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 40LL))(v4, 0LL);
        }
        else if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 108) + 328LL))(
                    *((_QWORD *)this + 108),
                    v5,
                    80LL,
                    &v5) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(**((_QWORD **)this + 108) + 160LL))(
            *((_QWORD *)this + 108),
            (unsigned int)v5,
            HIDWORD(v5),
            1LL,
            1);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
