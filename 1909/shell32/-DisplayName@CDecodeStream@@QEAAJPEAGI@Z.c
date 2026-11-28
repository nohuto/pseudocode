/*
 * XREFs of ?DisplayName@CDecodeStream@@QEAAJPEAGI@Z @ 0x18029E720
 * Callers:
 *     ?DisplayName@CImageData@@UEAAJPEAGI@Z @ 0x18029E800 (-DisplayName@CImageData@@UEAAJPEAGI@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::DisplayName(const WCHAR *this, char *a2, unsigned int a3)
{
  __int64 v3; // rsi
  int v5; // ebx
  char *FileNameW; // rax
  __int64 v7; // rcx
  LPVOID pv[10]; // [rsp+20h] [rbp-78h] BYREF

  v3 = a3;
  v5 = -2147467259;
  if ( this[20] )
  {
    FileNameW = (char *)PathFindFileNameW(this + 20);
    if ( FileNameW )
      return (unsigned int)StringCchCopyW(a2, (unsigned int)v3, FileNameW);
  }
  else
  {
    v7 = *((_QWORD *)this + 1);
    if ( v7 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *, _QWORD))(*(_QWORD *)v7 + 96LL))(v7, pv, 0LL);
      if ( v5 >= 0 )
      {
        if ( pv[0] )
        {
          v5 = StringCchCopyW(a2, v3, (char *)pv[0]);
          CoTaskMemFree(pv[0]);
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)v5;
}
