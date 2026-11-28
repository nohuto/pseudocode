/*
 * XREFs of ?TranslateAcceleratorW@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAUtagMSG@@@Z @ 0x1804AB530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::TranslateAcceleratorW(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // edx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  BOOL v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v12 = 0LL;
  v5 = a1 - 176;
  if ( !a1 )
    v5 = 96LL;
  if ( *(_QWORD *)v5 )
  {
    v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v5)(*(_QWORD *)v5, &IID_IOleControlSite, &v12);
    v4 = v12;
    v6 = v7;
    if ( v7 >= 0 )
    {
      if ( v12 )
      {
        v8 = GetKeyState(16) < 0;
        if ( GetKeyState(17) < 0 )
          v8 += 2;
        if ( GetKeyState(18) < 0 )
          v8 += 4;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 56LL))(v12, a2, v8);
        v4 = v12;
        v6 = v9;
      }
      else
      {
        v6 = 1;
      }
    }
  }
  else
  {
    v6 = -2147467259;
  }
  v10 = v6 != 0;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v10;
}
