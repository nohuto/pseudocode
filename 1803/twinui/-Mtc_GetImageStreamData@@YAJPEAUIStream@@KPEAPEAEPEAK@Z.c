/*
 * XREFs of ?Mtc_GetImageStreamData@@YAJPEAUIStream@@KPEAPEAEPEAK@Z @ 0x1803AB20C
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x1803AAC0C (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000677C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Mtc_GetImageStreamData(struct IStream *a1, __int64 a2, unsigned __int8 **a3, unsigned int *a4)
{
  void *v7; // rcx
  int v8; // ebx
  unsigned int v9; // esi
  int v10; // eax
  unsigned __int8 *v11; // rdi
  int v12; // eax
  int v14; // [rsp+30h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-90h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v17; // [rsp+50h] [rbp-78h]
  int v18; // [rsp+54h] [rbp-74h]

  *a3 = 0LL;
  *a4 = 0;
  v8 = ((__int64 (__fastcall *)(struct IStream *, _BYTE *, __int64))a1->Stat)(a1, v16, 1LL);
  if ( v8 >= 0 )
  {
    v8 = -2147024883;
    if ( !v18 )
    {
      v9 = v17;
      if ( v17 < 0x100000 )
      {
        v8 = CTCoAllocPolicy::Alloc(v7, 1, v17, &pv);
        if ( v8 >= 0 )
        {
          v10 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a1->Seek)(a1, 0LL, 0LL, 0LL);
          v11 = (unsigned __int8 *)pv;
          v8 = v10;
          if ( v10 >= 0 )
          {
            v12 = ((__int64 (__fastcall *)(struct IStream *, LPVOID, _QWORD, int *))a1->Read)(a1, pv, v9, &v14);
            v8 = v12;
            if ( v12 )
            {
              if ( v12 < 0 )
                goto LABEL_11;
            }
            else if ( v14 == v9 )
            {
              *a3 = v11;
              v11 = 0LL;
              *a4 = v9;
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
