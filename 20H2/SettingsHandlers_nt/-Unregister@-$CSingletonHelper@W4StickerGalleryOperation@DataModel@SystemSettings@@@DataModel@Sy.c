/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800C56E4
 * Callers:
 *     ??1CStickerGallery@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C47E0 (--1CStickerGallery@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rdi
  HANDLE EventW; // rdi
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  RTL_SRWLOCK *result; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+70h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+78h] [rbp+10h]
  __int64 v12; // [rsp+80h] [rbp+18h]

  v11 = a2;
  v10 = a1;
  if ( !byte_1803992AA && qword_180399290 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180399290, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_1803992E0);
  v10 = &stru_1803992E0;
  for ( i = (__int64 *)qword_180399298; i != &qword_180399298; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v7 = *i;
      v8 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v8 != i )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      if ( a2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(a2 + 3);
      break;
    }
  }
  LeaveCriticalSection(&stru_1803992E0);
  v10 = 0LL;
  EnterCriticalSection(&stru_1803992B0);
  if ( !dword_1803992D8 && (__int64 *)qword_180399298 == &qword_180399298 && !byte_180399310 && dword_180399320 >= 0 )
  {
    v3 = 1;
    byte_180399310 = 1;
    EventW = qword_180399308;
    if ( qword_180399308 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180399308;
    qword_180399308 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180399308 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_1803992B0);
  v12 = 0LL;
  if ( v3 )
  {
    ((void (__fastcall *)(void ***))SystemSettings::DataModel::g_stickerPackageHelperSingleton[2])(&SystemSettings::DataModel::g_stickerPackageHelperSingleton);
    byte_1803992AA = 0;
    dword_180399320 = -2147418113;
    if ( qword_180399318 )
    {
      CoDecrementMTAUsage(qword_180399318);
      qword_180399318 = 0LL;
    }
    byte_180399310 = 0;
    if ( qword_180399308 )
      SetEvent(qword_180399308);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
