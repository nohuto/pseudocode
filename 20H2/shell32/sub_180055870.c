/*
 * XREFs of sub_180055870 @ 0x180055870
 * Callers:
 *     sub_180009C20 @ 0x180009C20 (sub_180009C20.c)
 *     sub_18004D080 @ 0x18004D080 (sub_18004D080.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 *     sub_18008B768 @ 0x18008B768 (sub_18008B768.c)
 *     sub_1800AAB68 @ 0x1800AAB68 (sub_1800AAB68.c)
 *     ILIsParent @ 0x1800C3460 (ILIsParent.c)
 *     ILFindChild @ 0x1800C54D0 (ILFindChild.c)
 *     sub_1800E4640 @ 0x1800E4640 (sub_1800E4640.c)
 *     sub_1800E5428 @ 0x1800E5428 (sub_1800E5428.c)
 *     sub_180125B38 @ 0x180125B38 (sub_180125B38.c)
 *     sub_1802782D0 @ 0x1802782D0 (sub_1802782D0.c)
 *     sub_18027F428 @ 0x18027F428 (sub_18027F428.c)
 *     sub_1802875D0 @ 0x1802875D0 (sub_1802875D0.c)
 *     sub_18032350C @ 0x18032350C (sub_18032350C.c)
 *     sub_180324F10 @ 0x180324F10 (sub_180324F10.c)
 *     sub_18035B41C @ 0x18035B41C (sub_18035B41C.c)
 *     sub_180361EC0 @ 0x180361EC0 (sub_180361EC0.c)
 *     sub_180363700 @ 0x180363700 (sub_180363700.c)
 *     sub_18036588C @ 0x18036588C (sub_18036588C.c)
 *     sub_180365954 @ 0x180365954 (sub_180365954.c)
 *     sub_18038C8F0 @ 0x18038C8F0 (sub_18038C8F0.c)
 *     sub_180428780 @ 0x180428780 (sub_180428780.c)
 *     sub_180428810 @ 0x180428810 (sub_180428810.c)
 *     sub_180472888 @ 0x180472888 (sub_180472888.c)
 *     sub_180472BD4 @ 0x180472BD4 (sub_180472BD4.c)
 *     sub_180474EA0 @ 0x180474EA0 (sub_180474EA0.c)
 *     sub_180475DE4 @ 0x180475DE4 (sub_180475DE4.c)
 *     sub_1804760D4 @ 0x1804760D4 (sub_1804760D4.c)
 *     sub_18048D824 @ 0x18048D824 (sub_18048D824.c)
 *     sub_1804AB120 @ 0x1804AB120 (sub_1804AB120.c)
 *     sub_18051A624 @ 0x18051A624 (sub_18051A624.c)
 *     sub_18051A97C @ 0x18051A97C (sub_18051A97C.c)
 *     sub_180534A28 @ 0x180534A28 (sub_180534A28.c)
 *     sub_180538B20 @ 0x180538B20 (sub_180538B20.c)
 *     sub_18053DE50 @ 0x18053DE50 (sub_18053DE50.c)
 *     sub_180541034 @ 0x180541034 (sub_180541034.c)
 *     sub_18054C740 @ 0x18054C740 (sub_18054C740.c)
 *     sub_180569518 @ 0x180569518 (sub_180569518.c)
 *     sub_18056BA4C @ 0x18056BA4C (sub_18056BA4C.c)
 *     sub_18056C0C0 @ 0x18056C0C0 (sub_18056C0C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

unsigned __int16 *__fastcall sub_180055870(unsigned __int16 *Buf2, unsigned __int16 *Src, int a3)
{
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  char *v10; // rdi
  size_t v11; // r12
  int v12; // ebx
  LPMALLOC v13; // r14
  __int64 v14; // rbx
  int v15; // r8d
  unsigned __int16 *v16; // rdx
  unsigned int v17; // r9d
  int v18; // r11d
  __int64 v19; // rcx
  unsigned __int16 *v20; // rdx
  int v21; // r10d
  __int64 v22; // rcx
  __int64 v24; // rax
  _WORD *v25; // rax
  int v26; // eax
  LPMALLOC ppMalloc; // [rsp+30h] [rbp-48h] BYREF
  __int64 v28; // [rsp+38h] [rbp-40h] BYREF

  if ( !Buf2 || !Src )
    return 0LL;
  v5 = Buf2;
  v6 = Src;
  while ( v5 )
  {
    v7 = *v5;
    if ( !(_WORD)v7 )
      break;
    if ( !v6 )
      return 0LL;
    v8 = *v6;
    if ( !(_WORD)v8 )
      return 0LL;
    v5 = (unsigned __int16 *)((char *)v5 + v7);
    v6 = (unsigned __int16 *)((char *)v6 + v8);
  }
  if ( a3 )
  {
    if ( !v6 )
      return 0LL;
    v24 = *v6;
    if ( !(_WORD)v24 )
      return 0LL;
    v25 = (unsigned __int16 *)((char *)v6 + v24);
    if ( v25 )
    {
      if ( *v25 )
        return 0LL;
    }
  }
  v9 = (unsigned int)((_DWORD)v6 - (_DWORD)Src);
  if ( (int)v9 + 2 < (unsigned int)v9 )
    return 0LL;
  v10 = (char *)CoTaskMemAlloc((unsigned int)(v9 + 2));
  if ( !v10 )
    return 0LL;
  v11 = 0LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v11 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v10);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
  }
  memset(v10, 0, v11);
  memcpy(v10, Src, (unsigned int)((_DWORD)v6 - (_DWORD)Src));
  *(_WORD *)&v10[v9] = 0;
  ppMalloc = 0LL;
  v12 = STORAGE_SHGetDesktopFolderWorker(&ppMalloc);
  v13 = ppMalloc;
  if ( v12 >= 0 )
  {
    v14 = 0x10000000LL;
    if ( v10 == (char *)Buf2 )
    {
      v12 = 0;
    }
    else
    {
      v15 = 2;
      v16 = (unsigned __int16 *)v10;
      v17 = 2;
      v18 = 0;
      do
      {
        v19 = *v16;
        if ( !(_WORD)v19 )
          break;
        v17 += v19;
        ++v18;
        v16 = (unsigned __int16 *)((char *)v16 + v19);
      }
      while ( v16 );
      v20 = Buf2;
      v21 = 0;
      do
      {
        v22 = *v20;
        if ( !(_WORD)v22 )
          break;
        v15 += v22;
        ++v21;
        v20 = (unsigned __int16 *)((char *)v20 + v22);
      }
      while ( v20 );
      if ( v17 == v15 && v18 == v21 && !memcmp(v10, Buf2, v17) )
      {
        v12 = 0;
      }
      else
      {
        if ( ((__int64 (__fastcall *)(LPMALLOC, const IID *, __int64 *))v13->lpVtbl->QueryInterface)(
               v13,
               &stru_1805F4748,
               &v28) < 0 )
          v14 = 0LL;
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        v26 = ((__int64 (__fastcall *)(LPMALLOC, __int64, char *, unsigned __int16 *))v13->lpVtbl[2].AddRef)(
                v13,
                v14,
                v10,
                Buf2);
        v13 = ppMalloc;
        v12 = v26;
      }
    }
  }
  if ( v13 )
  {
    ppMalloc = 0LL;
    ((void (__fastcall *)(LPMALLOC))v13->lpVtbl->Release)(v13);
  }
  CoTaskMemFree(v10);
  if ( v12 )
    return 0LL;
  return v6;
}
