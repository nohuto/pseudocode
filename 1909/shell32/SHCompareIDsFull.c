/*
 * XREFs of SHCompareIDsFull @ 0x180096380
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18009D2C0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z @ 0x18038B35C (-DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180118373 (memcmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCompareIDsFull(__int64 a1, _WORD *a2, _WORD *a3, _DWORD *a4)
{
  int v8; // ebx
  int (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // rbx
  _WORD *v10; // rdx
  int v11; // r10d
  unsigned int v12; // ecx
  _WORD *v13; // r8
  int v14; // r9d
  int v15; // edx
  int (__fastcall ***v16)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v18; // [rsp+30h] [rbp-58h] BYREF
  int (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-50h] BYREF

  v19 = 0LL;
  v8 = STORAGE_SHGetDesktopFolderWorker(&v19);
  if ( v8 < 0 )
    goto LABEL_16;
  v9 = v19;
  if ( a2 == a3 )
    goto LABEL_13;
  v10 = a2;
  v11 = 0;
  v12 = 0;
  if ( a2 )
  {
    v12 = 2;
    do
    {
      if ( !*v10 )
        break;
      ++v11;
      v12 += (unsigned __int16)*v10;
      v10 = (_WORD *)((char *)v10 + (unsigned __int16)*v10);
    }
    while ( v10 );
  }
  v13 = a3;
  v14 = 0;
  v15 = 0;
  if ( a3 )
  {
    v15 = 2;
    do
    {
      if ( !*v13 )
        break;
      ++v14;
      v15 += (unsigned __int16)*v13;
      v13 = (_WORD *)((char *)v13 + (unsigned __int16)*v13);
    }
    while ( v13 );
  }
  if ( v11 == v14 && v12 == v15 && !memcmp_0(a2, a3, v12) )
  {
LABEL_13:
    v8 = 0;
LABEL_14:
    if ( a4 )
      *a4 = (__int16)v8;
    goto LABEL_16;
  }
  if ( (a1 & 0xFFFF0000) != 0 )
  {
    if ( (**v19)(v19, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v18) < 0 )
      a1 = (unsigned __int16)a1;
    else
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v8 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, _QWORD *), __int64, _WORD *, _WORD *))(*v9)[7])(
         v9,
         a1,
         a2,
         a3);
  if ( v8 >= 0 )
    goto LABEL_14;
  if ( a4 )
    *a4 = -1;
LABEL_16:
  v16 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v16)[2])(v16);
  }
  return (unsigned int)v8;
}
