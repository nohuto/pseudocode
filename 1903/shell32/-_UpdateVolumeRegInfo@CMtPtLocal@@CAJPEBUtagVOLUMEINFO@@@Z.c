/*
 * XREFs of ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x180321C34
 * Callers:
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803694B4 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180031BFC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A360 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::_UpdateVolumeRegInfo(const struct tagVOLUMEINFO *a1, __int64 a2, __int64 a3)
{
  _WORD *v4; // rcx
  unsigned __int64 v5; // rax
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // eax
  char *v10; // r14
  char *v11; // r8
  wchar_t *v12; // rcx
  size_t v13; // rdi
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  HLOCAL hMem; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  int v21; // [rsp+50h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &Shell32_MountPoint_UpdateVolumeRegInfo_Start, a3);
  v4 = (_WORD *)*((_QWORD *)a1 + 11);
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  if ( v5 >= 0xA )
  {
    v6 = CTLocalAllocPolicy::Alloc(v4, 64, 0xDD6uLL, &hMem);
    if ( v6 >= 0 )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
      v8 = *((_QWORD *)a1 + 11) + 20LL;
      LODWORD(v20) = 4;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, int *, unsigned __int64 *))(*(_QWORD *)(v7 + 1408) + 88LL))(
             v7 + 1408,
             v8,
             L"Generation",
             &v21,
             &v20);
      v10 = (char *)hMem;
      v11 = (char *)*((_QWORD *)a1 + 10);
      v21 = v9 != 0 ? v21 + 1 : 1;
      v6 = StringCchCopyW((char *)hMem + 82, 260LL, v11);
      if ( v6 >= 0 )
      {
        v6 = StringCchCopyW(v10 + 602, 50LL, *((char **)a1 + 11));
        if ( v6 >= 0 )
        {
          StringCchCopyW(v10 + 702, 33LL, *((char **)a1 + 12));
          StringCchCopyW(v10 + 768, 30LL, *((char **)a1 + 13));
          *(_DWORD *)v10 = 3542;
          *((_DWORD *)v10 + 1) = *(_DWORD *)a1;
          *((_DWORD *)v10 + 2) = *((_DWORD *)a1 + 1);
          *((_DWORD *)v10 + 3) = *((_DWORD *)a1 + 2);
          *((_DWORD *)v10 + 4) = *((_DWORD *)a1 + 3);
          *((_DWORD *)v10 + 5) = *((_DWORD *)a1 + 4);
          *((_DWORD *)v10 + 6) = *((_DWORD *)a1 + 5);
          *((_DWORD *)v10 + 7) = *((_DWORD *)a1 + 6);
          *((_DWORD *)v10 + 8) = *((_DWORD *)a1 + 7);
          *((_DWORD *)v10 + 9) = *((_DWORD *)a1 + 8);
          *((_DWORD *)v10 + 10) = *((_DWORD *)a1 + 9);
          *((_DWORD *)v10 + 11) = *((_DWORD *)a1 + 10);
          *((_DWORD *)v10 + 12) = *((_DWORD *)a1 + 11);
          *((_DWORD *)v10 + 14) = *((_DWORD *)a1 + 13);
          *((_DWORD *)v10 + 13) = *((_DWORD *)a1 + 12);
          *((_DWORD *)v10 + 15) = *((_DWORD *)a1 + 14);
          v6 = StringCchCopyW(v10 + 64, 9LL, (char *)a1 + 60);
          v12 = (wchar_t *)(v10 + 1368);
          hMem = v10 + 1368;
          *((_DWORD *)v10 + 337) = -1;
          *((_DWORD *)v10 + 338) = -1;
          v13 = 1086LL;
          *((_DWORD *)v10 + 339) = -1;
          *((_DWORD *)v10 + 340) = -1;
          *((_DWORD *)v10 + 341) = -1;
          v20 = 1086LL;
          if ( v6 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 15) )
          {
            *((_DWORD *)v10 + 337) = 0;
            v6 = StringCchCopyExW(
                   v12,
                   0x43EuLL,
                   *((const unsigned __int16 **)a1 + 15),
                   (unsigned __int16 **)&hMem,
                   &v20,
                   0);
            v12 = (wchar_t *)((char *)hMem + 2);
            v13 = v20 - 1;
            hMem = (char *)hMem + 2;
            --v20;
          }
          if ( v6 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 16) )
          {
            *((_DWORD *)v10 + 338) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 16), (unsigned __int16 **)&hMem, &v20, 0);
            v12 = (wchar_t *)((char *)hMem + 2);
            v13 = v20 - 1;
            hMem = (char *)hMem + 2;
            --v20;
          }
          if ( v6 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 17) )
          {
            *((_DWORD *)v10 + 339) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 17), (unsigned __int16 **)&hMem, &v20, 0);
            v12 = (wchar_t *)((char *)hMem + 2);
            v13 = v20 - 1;
            hMem = (char *)hMem + 2;
            --v20;
          }
          if ( v6 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 18) )
          {
            *((_DWORD *)v10 + 340) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 18), (unsigned __int16 **)&hMem, &v20, 0);
            v12 = (wchar_t *)((char *)hMem + 2);
            v13 = v20 - 1;
            hMem = (char *)hMem + 2;
            --v20;
          }
          if ( v6 < 0 )
            goto LABEL_29;
          if ( *((_QWORD *)a1 + 19) )
          {
            *((_DWORD *)v10 + 341) = 1086 - v13;
            v6 = StringCchCopyExW(v12, v13, *((const unsigned __int16 **)a1 + 19), (unsigned __int16 **)&hMem, &v20, 0);
            LODWORD(v13) = v20 - 1;
          }
          if ( v6 >= 0
            && (v6 = -2147467259,
                v14 = Global_WindowsStorage_Untyped_MountPoint(v12),
                (*(unsigned int (__fastcall **)(__int64, __int64, const unsigned __int16 *, char *, _DWORD, int, int))(*(_QWORD *)(v14 + 1360) + 80LL))(
                  v14 + 1360,
                  *((_QWORD *)a1 + 11) + 20LL,
                  L"Data",
                  v10,
                  2 * (1771 - v13),
                  3,
                  1))
            && (v15 = Global_WindowsStorage_Untyped_MountPoint(v12),
                v16 = *((_QWORD *)a1 + 11) + 20LL,
                LODWORD(v20) = v21,
                (*(unsigned int (__fastcall **)(__int64, __int64, const wchar_t *, unsigned __int64 *, int, int, int))(*(_QWORD *)(v15 + 1360) + 80LL))(
                  v15 + 1360,
                  v16,
                  L"Generation",
                  &v20,
                  4,
                  4,
                  -1)) )
          {
            v6 = 0;
          }
          else
          {
LABEL_29:
            v17 = Global_WindowsStorage_Untyped_MountPoint(v12);
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v17 + 1360) + 32LL))(
              v17 + 1360,
              *((_QWORD *)a1 + 11) + 20LL);
          }
        }
      }
      LocalFree(v10);
    }
  }
  else
  {
    v6 = -2147418113;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)v4, &Shell32_MountPoint_UpdateVolumeRegInfo_Stop, a3);
  return (unsigned int)v6;
}
