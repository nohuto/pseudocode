/*
 * XREFs of ?Seek@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@KPEAT_ULARGE_INTEGER@@@Z @ 0x180407C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18009CFE4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::Seek(
        CFilePlaceholderRemoteStream *this,
        union _LARGE_INTEGER a2,
        int a3,
        union _ULARGE_INTEGER *a4)
{
  DWORD LowPart; // ebx
  signed int v8; // edi
  _RTL_CRITICAL_SECTION *v9; // rdi
  int v10; // esi
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned __int64 v14; // rcx
  _RTL_CRITICAL_SECTION *v16; // [rsp+40h] [rbp+8h] BYREF

  LowPart = a2.LowPart;
  if ( a4 )
    a4->QuadPart = 0LL;
  v8 = *((_DWORD *)this + 46);
  if ( v8 != -2144927471 )
    v8 = 0;
  if ( v8 >= 0 )
  {
    v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
    v16 = v9;
    v8 = 0;
    if ( a3 )
    {
      v10 = a3 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          v8 = -2147287039;
LABEL_21:
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
          return (unsigned int)v8;
        }
        v11 = *((_DWORD *)this + 34);
        if ( v11 < LowPart )
        {
          v12 = -1;
          v8 = -2147024362;
        }
        else
        {
          v12 = v11 - LowPart;
        }
      }
      else
      {
        v13 = *((_DWORD *)this + 32);
        v12 = -1;
        if ( v13 + LowPart >= v13 )
          v12 = v13 + LowPart;
        v8 = v13 + LowPart < v13 ? 0x80070216 : 0;
      }
    }
    else
    {
      v12 = LowPart;
    }
    if ( v8 >= 0 )
    {
      v14 = *((_QWORD *)this + 17);
      v8 = v14 < v12 ? 0x80030001 : 0;
      if ( v12 <= v14 )
      {
        *((_QWORD *)this + 16) = v12;
        if ( a4 )
          a4->QuadPart = v12;
      }
    }
    goto LABEL_21;
  }
  return (unsigned int)v8;
}
