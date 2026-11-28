/*
 * XREFs of sub_1803C6EE4 @ 0x1803C6EE4
 * Callers:
 *     sub_1803C6690 @ 0x1803C6690 (sub_1803C6690.c)
 * Callees:
 *     sub_1800244D4 @ 0x1800244D4 (sub_1800244D4.c)
 *     sub_18007C268 @ 0x18007C268 (sub_18007C268.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C7614 @ 0x1803C7614 (sub_1803C7614.c)
 *     sub_1803C7808 @ 0x1803C7808 (sub_1803C7808.c)
 */

__int64 __fastcall sub_1803C6EE4(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        HMENU a4,
        int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int *a8,
        unsigned int a9)
{
  int v10; // r14d
  __int64 v11; // rbx
  IUnknown v12; // rax
  char v13; // di
  int v14; // r15d
  unsigned int v15; // esi
  unsigned int v16; // eax
  int v17; // r14d
  unsigned int v18; // r13d
  struct IUnknownVtbl *lpVtbl; // rax
  char v20; // bl
  int v21; // ebx
  bool v22; // zf
  unsigned int v23; // eax
  unsigned int v24; // ebx
  unsigned int v25; // esi
  __int64 v26; // r14
  __int64 v28; // [rsp+20h] [rbp-91h]
  unsigned int v29; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v30; // [rsp+64h] [rbp-4Dh] BYREF
  __int64 v31; // [rsp+68h] [rbp-49h]
  HMENU v32; // [rsp+70h] [rbp-41h]
  unsigned int *v33; // [rsp+78h] [rbp-39h]
  IUnknown *v34; // [rsp+80h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-21h] BYREF
  __int64 v37; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v38; // [rsp+A0h] [rbp-11h] BYREF

  v33 = a8;
  v10 = a3;
  v11 = a1;
  v29 = a7;
  v12.lpVtbl = a2->lpVtbl;
  v32 = a4;
  v31 = a3;
  v37 = a1;
  v13 = 0;
  v14 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, IUnknown **))v12.lpVtbl[1].AddRef)(a2, 0LL, 96LL, &punk);
  if ( !v14 )
  {
    IUnknown_SetSite(punk, *(IUnknown **)(v11 + 8));
    v15 = 0;
    sub_1803C7614(v11, (_DWORD)punk, (_DWORD)a2, v10, (__int64)&v38, (__int64)&v30);
    v16 = a9;
    if ( a9 > v38 )
      v15 = a9 - v38;
    v17 = 0;
    v18 = 0;
    if ( v15 )
    {
      do
      {
        if ( v14 )
          break;
        v14 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *, _QWORD))punk->lpVtbl[1].QueryInterface)(
                punk,
                1LL,
                &pv,
                0LL);
        if ( v14 >= 0 )
        {
          lpVtbl = a2->lpVtbl;
          v38 = 0;
          if ( ((int (__fastcall *)(IUnknown *, LPVOID, _QWORD, IID *, IUnknown **))lpVtbl[1].Release)(
                 a2,
                 pv,
                 0LL,
                 &stru_1805F3F88,
                 &v34) >= 0 )
          {
            IUnknown_SetSite(v34, *(IUnknown **)(v11 + 8));
            sub_18007C268(v34, v31);
            ((void (__fastcall *)(IUnknown *, __int64, _QWORD, unsigned int *))v34->lpVtbl[2].AddRef)(
              v34,
              v31,
              0LL,
              &v38);
            IUnknown_SetSite(v34, 0LL);
            ((void (__fastcall *)(IUnknown *))v34->lpVtbl->Release)(v34);
          }
          v20 = v38;
          CoTaskMemFree(pv);
          v21 = v20 & 2;
          if ( v21 )
            ++v17;
          v22 = v21 == 0;
          v11 = v37;
          v23 = v18 + 1;
          if ( !v22 )
            v23 = v18;
          v18 = v23;
        }
      }
      while ( v18 < v15 );
      v16 = a9;
    }
    v24 = v17 + v16;
    LODWORD(v34) = 0;
    v38 = 0;
    if ( v17 + v16 < v30 )
    {
      v25 = a7;
      v26 = v37;
      do
      {
        if ( v25 > a6
          || ((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].QueryInterface)(
               punk,
               1LL,
               &pv) )
        {
          break;
        }
        ++v24;
        IUnknown_SetSite(a2, *(IUnknown **)(v26 + 8));
        v14 = ((__int64 (__fastcall *)(IUnknown *, LPVOID, _QWORD, IID *, __int64 *))a2->lpVtbl[1].Release)(
                a2,
                pv,
                0LL,
                &stru_1805F3F88,
                &v37);
        IUnknown_SetSite(a2, 0LL);
        if ( v14 >= 0 )
        {
          LODWORD(v28) = a5;
          sub_1803C7808(v26, v37, v31, v32, v28, a6, v25, &v34, &v38, *(_DWORD *)(v26 + 108) == 0, &v29);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
          v25 = v29;
        }
        CoTaskMemFree(pv);
      }
      while ( v24 < v30 );
      v13 = v38;
      a7 = v25;
    }
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    if ( (v13 & 4) != 0 )
      sub_1800244D4(v32);
  }
  *v33 = a7;
  return (unsigned int)v14;
}
