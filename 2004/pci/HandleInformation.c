/*
 * XREFs of HandleInformation @ 0x1C000DF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0002314 @ 0x1C0002314 (sub_1C0002314.c)
 *     sub_1C0004084 @ 0x1C0004084 (sub_1C0004084.c)
 *     sub_1C000E140 @ 0x1C000E140 (sub_1C000E140.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0017CD4 @ 0x1C0017CD4 (sub_1C0017CD4.c)
 *     sub_1C00181A8 @ 0x1C00181A8 (sub_1C00181A8.c)
 *     sub_1C0018298 @ 0x1C0018298 (sub_1C0018298.c)
 *     sub_1C0018880 @ 0x1C0018880 (sub_1C0018880.c)
 *     sub_1C0018EF8 @ 0x1C0018EF8 (sub_1C0018EF8.c)
 *     sub_1C001942C @ 0x1C001942C (sub_1C001942C.c)
 *     sub_1C001965C @ 0x1C001965C (sub_1C001965C.c)
 *     sub_1C001D5D4 @ 0x1C001D5D4 (sub_1C001D5D4.c)
 *     sub_1C0023310 @ 0x1C0023310 (sub_1C0023310.c)
 *     sub_1C00237C0 @ 0x1C00237C0 (sub_1C00237C0.c)
 *     sub_1C0023F98 @ 0x1C0023F98 (sub_1C0023F98.c)
 */

void __fastcall HandleInformation(char *StartContext)
{
  PVOID *v2; // rax
  __int64 v3; // rdx
  char *v4; // rcx
  __int64 v5; // rdx
  NTSTATUS v6; // ebx
  __int64 v7; // r8
  struct _IO_REMOVE_LOCK *v8; // rbx
  PLIST_ENTRY v9; // rax
  NTSTATUS v10; // ebx
  NTSTATUS v11; // ebx
  NTSTATUS v12; // ebx
  volatile signed __int64 **v13; // rdi
  KIRQL v14; // al
  volatile signed __int64 *v15; // rcx
  volatile signed __int64 *v16; // rdx
  volatile signed __int64 *v17; // rbx
  __int64 i; // rbx
  int Default; // eax
  int v20; // edx
  int v21; // r9d
  NTSTATUS v22; // ebx
  NTSTATUS v23; // ebx
  NTSTATUS v24; // ebx
  PLIST_ENTRY v25; // rax
  PLIST_ENTRY v26; // rax
  PLIST_ENTRY v27; // rax
  PLIST_ENTRY v28; // rax
  __int64 v29; // rdi
  _LIST_ENTRY *Flink; // r15
  KIRQL v31; // al
  __int64 v32; // r8
  PLIST_ENTRY v33; // rax
  PLIST_ENTRY v34; // rdi
  KIRQL v35; // al
  PLIST_ENTRY v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // edx
  PLIST_ENTRY v40; // rax
  int v41; // r8d
  unsigned int v42[4]; // [rsp+40h] [rbp-678h] BYREF
  PVOID Object[10]; // [rsp+50h] [rbp-668h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A0h] [rbp-618h] BYREF
  _BYTE v45[1024]; // [rsp+280h] [rbp-438h] BYREF

  sub_1C000FAC0(Object, 0LL, 80LL);
  v2 = Object;
  v3 = 10LL;
  v4 = StartContext + 1264;
  do
  {
    *v2 = v4;
    v4 += 24;
    ++v2;
    --v3;
  }
  while ( v3 );
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v6 = KeWaitForMultipleObjects(0xAu, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
        {
          Default = imp_WppRecorderLogGetDefault(off_1C0034008, v5, v7);
          LOBYTE(v20) = 5;
          sub_1C0017CD4(Default, v20, 5, v21, (__int64)&unk_1C002C9C0, v6);
        }
        if ( v6 > 5 )
          break;
        if ( v6 == 5 )
        {
          while ( 1 )
          {
            v9 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 74, (PKSPIN_LOCK)StartContext + 157);
            if ( !v9 )
              break;
            v8 = (struct _IO_REMOVE_LOCK *)&v9[-32];
            sub_1C000E140(&v9[-32]);
            IoReleaseRemoveLockEx(v8 + 1, (PVOID)0x74523044, 0x20u);
          }
        }
        else if ( v6 )
        {
          v22 = v6 - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              v24 = v23 - 1;
              if ( v24 )
              {
                if ( v24 == 1 )
                {
                  while ( 1 )
                  {
                    v25 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 73, (PKSPIN_LOCK)StartContext + 157);
                    if ( !v25 )
                      break;
                    sub_1C001942C(&v25[-28]);
                  }
                }
              }
              else
              {
                while ( 1 )
                {
                  v26 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 72, (PKSPIN_LOCK)StartContext + 157);
                  if ( !v26 )
                    break;
                  sub_1C00181A8(&v26[-31]);
                }
              }
            }
            else
            {
              while ( 1 )
              {
                v27 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 71, (PKSPIN_LOCK)StartContext + 157);
                if ( !v27 )
                  break;
                sub_1C0018298(&v27[-30]);
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v28 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 70, (PKSPIN_LOCK)StartContext + 157);
              if ( !v28 )
                break;
              sub_1C001965C(&v28[-29]);
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v33 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 69, (PKSPIN_LOCK)StartContext + 157);
            if ( !v33 )
              break;
            v33->Blink = v33;
            v29 = (__int64)&v33[-119];
            v33->Flink = v33;
            Flink = v33[-119].Blink->Flink;
            v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Flink[35]);
            *(_BYTE *)(v29 + 1897) = 0;
            KeReleaseSpinLock((PKSPIN_LOCK)&Flink[35], v31);
            if ( *(_DWORD *)(v29 + 1920) == 1 )
            {
              sub_1C0023F98(v29);
            }
            else
            {
              v42[0] = 0;
              sub_1C00237C0(v29, v45, v32, v42);
              sub_1C0023310(v29, v45, v42[0]);
              _InterlockedAnd((volatile signed __int32 *)(v29 + 1768), 0xFFFFFFFE);
              sub_1C001D5D4(v29);
              sub_1C0004084(v29);
            }
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&Flink[2], (PVOID)0x20656D50, 0x20u);
          }
        }
      }
      v10 = v6 - 6;
      if ( v10 )
        break;
      while ( 1 )
      {
        v40 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 75, (PKSPIN_LOCK)StartContext + 157);
        if ( !v40 )
          break;
        v38 = (__int64)&v40[-27];
        if ( LODWORD(v40[-9].Flink) == 3
          && ((*(_BYTE *)(*(_QWORD *)(v38 + 136) + 72LL) & 4) != 0 || (dword_1C0034400 & 0x80u) != 0)
          && *(_QWORD *)(v38 + 144)
          || (*(_DWORD *)(v38 + 728) & 0x2000LL) == 0 )
        {
          v39 = 5;
          if ( (*(_DWORD *)(v38 + 728) & 0x2000LL) == 0 )
            v39 = 6;
          sub_1C0002314(v38, v39, v41);
        }
        else
        {
          sub_1C0018EF8(v38, 5LL);
        }
      }
    }
    v11 = v10 - 1;
    if ( !v11 )
      break;
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        while ( 1 )
        {
          v36 = ExInterlockedRemoveHeadList((PLIST_ENTRY)StartContext + 77, (PKSPIN_LOCK)StartContext + 157);
          if ( !v36 )
            break;
          v34 = v36 - 34;
          sub_1C0018880(&v36[-34]);
          v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v34[36].Blink);
          _InterlockedAnd64((volatile signed __int64 *)&v34[45].Blink, 0xFFFFFFFEFFFFFFFFuLL);
          KeReleaseSpinLock((PKSPIN_LOCK)&v34[36].Blink, v35);
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)&v34[2], (PVOID)0x67685744, 0x20u);
        }
      }
    }
    else
    {
      v13 = (volatile signed __int64 **)(StartContext + 1216);
      while ( 1 )
      {
        v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)StartContext + 157);
        v15 = *v13;
        if ( *v13 == (volatile signed __int64 *)v13 )
          break;
        if ( *((volatile signed __int64 ***)v15 + 1) != v13
          || (v16 = (volatile signed __int64 *)*v15, *(volatile signed __int64 **)(*v15 + 8) != v15) )
        {
          __fastfail(3u);
        }
        *v13 = v16;
        v17 = v15 - 66;
        *((_QWORD *)v16 + 1) = v13;
        *((_QWORD *)v15 + 1) = v15;
        *v15 = (volatile signed __int64)v15;
        _InterlockedAnd64(v15 + 25, 0xFFFFFFFFEFFFFFFFuLL);
        KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v14);
        if ( v17 )
        {
          KeEnterCriticalRegion();
          KeWaitForSingleObject(&::Object, Executive, 0, 0, 0LL);
          for ( i = *((_QWORD *)v17 + 15); i; i = *(_QWORD *)(i + 112) )
          {
            v37 = *(_QWORD *)(i + 728);
            if ( (v37 & 0x4000000) != 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(i + 728), 0xFFFFFFFFFBFFFFFFuLL);
              sub_1C00181A8(i);
              v37 = *(_QWORD *)(i + 728);
            }
            if ( (v37 & 0x8000000) != 0 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(i + 728), 0xFFFFFFFFF7FFFFFFuLL);
              sub_1C001965C((PVOID)i);
            }
          }
          KeSetEvent(&::Object, 0, 0);
          KeLeaveCriticalRegion();
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)StartContext + 157, v14);
    }
  }
  PsTerminateSystemThread(0);
}
