/*
 * XREFs of ?_OnSetNotificationWindow@CBitBucketViewCB@@AEAAJKPEAUHWND__@@@Z @ 0x180322FF0
 * Callers:
 *     ?RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z @ 0x180320FD0 (-RealMessage@CBitBucketViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x180047094 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     SHChangeNotifyDeregister @ 0x18005F1C0 (SHChangeNotifyDeregister.c)
 *     SHChangeNotifyRegister @ 0x1800613D0 (SHChangeNotifyRegister.c)
 *     DSA_InsertItem @ 0x180094830 (DSA_InsertItem.c)
 *     DSA_DestroyCallback @ 0x180099E10 (DSA_DestroyCallback.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBitBucketViewCB::_OnSetNotificationWindow(CBitBucketViewCB *this, __int64 a2, HWND a3)
{
  HDSA *v3; // rbx
  __int64 v6; // rcx
  unsigned int i; // ebx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+50h] [rbp-10h] BYREF
  ULONG pitem; // [rsp+54h] [rbp-Ch] BYREF

  v3 = (HDSA *)((char *)this + 88);
  if ( a3 )
  {
    if ( !*v3 && CDSA_Base<unsigned long>::Create((HDSA *)this + 11, 4) )
    {
      v6 = *((_QWORD *)this + 12);
      v12 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 144LL))(v6, &v12) >= 0 )
      {
        for ( i = 0; (int)i < v12; ++i )
        {
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 12) + 152LL))(
                 *((_QWORD *)this + 12),
                 i,
                 &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
                 &v10) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 152LL))(v10, &pv) >= 0 )
            {
              pshcne.fRecursive = 0;
              pshcne.pidl = (LPCITEMIDLIST)pv;
              pitem = SHChangeNotifyRegister(a3, 32771, 145439, 0x4A0u, 1, &pshcne);
              if ( pitem && DSA_InsertItem(*((HDSA *)this + 11), 0x7FFFFFFF, &pitem) == -1 )
                SHChangeNotifyDeregister(pitem);
              CoTaskMemFree(pv);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
      }
    }
  }
  else
  {
    if ( *v3 )
    {
      g_pfn_DSA_DestroyCallback(*v3, (PFNDAENUMCALLBACK)CBitBucketViewCB::_ChangeNotifyDeregister, 0LL);
      *v3 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 24LL))(*((_QWORD *)this + 12));
  }
  return 0LL;
}
