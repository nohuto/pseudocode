/*
 * XREFs of ?Mtc_GetImageStreamData@@YAJPEAUIStream@@KPEAPEAEPEAK@Z @ 0x180470C98
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x180470698 (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A9128 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Mtc_GetImageStreamData(
        IStream *pstrmImage,
        unsigned int ppbUntrustedStream,
        unsigned __int8 **pcbUntrustedStream,
        unsigned int *a4)
{
  void *v7; // rcx
  int v8; // ebx
  unsigned int LowPart; // esi
  int v10; // eax
  unsigned __int8 *v11; // rdi
  int v12; // eax
  unsigned int ulRead; // [rsp+30h] [rbp-98h] BYREF
  unsigned __int8 *pbImage; // [rsp+38h] [rbp-90h] BYREF
  tagSTATSTG stat; // [rsp+40h] [rbp-88h] BYREF

  *pcbUntrustedStream = 0LL;
  *a4 = 0;
  v8 = pstrmImage->Stat(pstrmImage, &stat, 1u);
  if ( v8 >= 0 )
  {
    v8 = -2147024883;
    if ( !stat.cbSize.HighPart )
    {
      LowPart = stat.cbSize.LowPart;
      if ( stat.cbSize.LowPart < 0x100000 )
      {
        v8 = CTCoAllocPolicy::Alloc(v7, 1, stat.cbSize.LowPart, (void **)&pbImage);
        if ( v8 >= 0 )
        {
          v10 = ((__int64 (__fastcall *)(IStream *, _QWORD, _QWORD, _QWORD))pstrmImage->Seek)(pstrmImage, 0LL, 0LL, 0LL);
          v11 = pbImage;
          v8 = v10;
          if ( v10 >= 0 )
          {
            v12 = pstrmImage->Read(pstrmImage, pbImage, LowPart, &ulRead);
            v8 = v12;
            if ( v12 )
            {
              if ( v12 < 0 )
                goto LABEL_11;
            }
            else if ( ulRead == LowPart )
            {
              *pcbUntrustedStream = v11;
              v11 = 0LL;
              *a4 = LowPart;
              goto LABEL_11;
            }
            v8 = -2147418113;
          }
LABEL_11:
          CoTaskMemFree(v11);
        }
      }
    }
  }
  return (unsigned int)v8;
}
